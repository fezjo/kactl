#!/usr/bin/env python3
"""Build the 'cards' that were given to the labelling agents (one card per source file: path, one-line
description, identifiers, first code lines).

  cards.py forks [--repo ~/.cache/forkscan/kactl.git]   cards of every new/derived file of every fork (fork-scan.json)
  cards.py kactl                                         cards of the library files under content/

Writes archive/data/cards_forks.json / cards_kactl.json. The label files are keyed by the card ids, so only
regenerate when you also relabel (labelling prompt: scripts/label_prompt.md).
"""
import glob, importlib.util, json, os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))
spec = importlib.util.spec_from_file_location('fs', os.path.join(HERE, 'fork_scan.py'))
fs = importlib.util.module_from_spec(spec); spec.loader.exec_module(fs)


def card(i, fork, path, text, kind=None):
    e = fs.ext(path)
    code = [l.strip()[:110] for l in fs.strip_comments(text, e).splitlines()
            if l.strip() and not l.strip().startswith('#include') and l.strip() != '#pragma once']
    names = re.findall(r'\b(?:struct|class)\s+(\w+)|\b\w[\w:<>,\* ]*\s+(\w+)\s*\([^;{)]*\)\s*(?:const)?\s*\{', text)
    return dict(id=i, fork=fork, path=path, lines=fs.code_lines(text, e), title=fs.title(text)[:100],
                ids=[a or b for a, b in names][:8], code=code[:9])


def main():
    what = sys.argv[1] if len(sys.argv) > 1 else 'kactl'
    if what == 'kactl':
        files = [p for p in sorted(glob.glob(os.path.join(ROOT, 'content/**/*'), recursive=True))
                 if os.path.isfile(p) and fs.ext(p) in {'.h', '.cpp', '.py', '.java', '.kt'}
                 and not any(x in p for x in ('/tex/', '/contest/', '/my/'))]
        cards = [card(i, 'kactl', os.path.relpath(p, ROOT), open(p, errors='replace').read()) for i, p in enumerate(files)]
        json.dump(cards, open(os.path.join(ROOT, 'archive/data/cards_kactl.json'), 'w'))
    else:
        repo = os.path.expanduser('~/.cache/forkscan/kactl.git')
        if '--repo' in sys.argv: repo = os.path.expanduser(sys.argv[sys.argv.index('--repo') + 1])
        rows = json.load(open(os.path.join(ROOT, 'archive/data/fork-scan.json')))
        cards, i = [], 0
        for r in rows:
            ref = 'refs/forks/' + r['fork'].replace('/', '__')
            for k in ('new', 'derived'):
                for n in r[k]:
                    t = subprocess.run(['git', '-C', repo, 'show', f"{ref}:{n['path']}"], capture_output=True).stdout.decode(errors='replace')
                    cards.append(card(i, r['fork'], n['path'], t)); i += 1
        json.dump(cards, open(os.path.join(ROOT, 'archive/data/cards_forks.json'), 'w'))
    print(len(cards), 'cards')


if __name__ == '__main__':
    main()
