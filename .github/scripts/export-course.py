"""Refresh the GitHub-native lesson pages from the course reader's lesson data.

Run with Python 3.9+ from the repository root. No dependencies or network needed.
"""
from html import unescape
import json
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[2]
READER = ROOT / 'docs/course-reader'
COURSE = ROOT / 'Course'
CHAPTERS = {
    'Basics': ('01 - Basics', '01 · Basics'),
    'Functions & data': ('02 - Functions and Data', '02 · Functions and data'),
    'Object-oriented programming': ('03 - OOP', '03 · Object-oriented programming'),
}


def markdown(text):
    return unescape(text.replace('<code>', '`').replace('</code>', '`'))


def anchor(text):
    return re.sub(r'[^a-z0-9 -]', '', text.lower()).replace(' ', '-')


def main():
    raw = (READER / 'lessons.js').read_text(encoding='utf-8')
    lessons = json.loads(raw.removeprefix('const courseLessons = ').strip().removesuffix(';'))
    root_readme = (ROOT / 'README.md').read_text(encoding='utf-8')
    intro = root_readme.split('<summary><strong>Run Hello, C++!</strong></summary>', 1)[1].split('</details>', 1)[0].strip()
    intro = intro.replace('**1. Write it.**', 'If you do not have a compiler yet, [set one up](../../Projects/README.md).\n\n**1. Write it.**', 1)
    for section, (directory, heading) in CHAPTERS.items():
        group = [lesson for lesson in lessons if lesson['section'] == section]
        titles = ([('Start here', 'start-here')] if section == 'Basics' else []) + [(lesson['title'], anchor(lesson['title'])) for lesson in group]
        contents = [f'# {heading}', '', '[Course folder](../README.md) · [Repository home](../../README.md) · [Practice exercises](Practice.md)', '', '## Lessons', '', *[f'- [{title}](#{slug})' for title, slug in titles], '', '---', '']
        if section == 'Object-oriented programming':
            contents[4:4] = ['Start with [Structures](../02%20-%20Functions%20and%20Data/README.md#structures) if you are new to grouping data. Here you will add behaviour to that data, then make several objects that each keep their own state.', '']
        if section == 'Basics':
            contents += ['## Start here', '', intro, '']
        for lesson in group:
            contents += [f"## {lesson['title']}", '', lesson['goal'], '', markdown(lesson['idea']), '', '**Try it.** Save this as `hello.cpp`, then build and run it as shown in [Start here](../01%20-%20Basics/README.md#start-here).', '', '```cpp', lesson['code'].rstrip(), '```', '']
            if lesson['input'] is not None:
                contents += [f"When the program asks, type `{lesson['input']}` and press Enter.", '']
            contents += ['**What the program prints:**', '', '```text', lesson['output'], '```', '', f"**Change one thing:** {lesson['change']}", '']
        (COURSE / directory / 'README.md').write_text('\n'.join(contents).rstrip() + '\n', encoding='utf-8')


if __name__ == '__main__':
    main()
