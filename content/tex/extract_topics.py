#!/usr/bin/env python3
"""Generate the per-page table of contents for content/kactl.tex from a built PDF.

usage: content/tex/extract_topics.py [build/kactl.pdf] [--write]

Reads the topic list that every page header shows (needs pdftotext), prints a LaTeX itemize and, with --write,
puts it into content/kactl.tex in place of \\tableofcontents or of the previous list. The page numbers depend on
the list's own length: run `make fast`, this script with --write and `make fast` again until it is stable.
"""
import subprocess,re,sys
args=[a for a in sys.argv[1:] if not a.startswith('--')]
pdf=args[0] if args else 'build/kactl.pdf'; wt='.'
n=int(re.search(r'Pages:\s+(\d+)',subprocess.run(['pdfinfo',pdf],capture_output=True,text=True).stdout).group(1))
chapters=[('contest','Contest'),('math','Mathematics'),('data-structures','Data structures'),('numerical','Numerical'),('number-theory','Number theory'),('combinatorial','Combinatorial'),('graph','Graph'),('geometry','Geometry'),('strings','Strings'),('various','Various')]
# file->chapter, and section titles for chapters without file topics
fch={}; secs={}
for i,(d,t) in enumerate(chapters):
    try: tex=open(f'{wt}/content/{d}/chapter.tex').read()
    except: continue
    for m in re.finditer(r'^[^%\n]*\\kactlimport(?:\[[^\]]*\])?\{([^}]*)\}',tex,re.M):
        fch[re.sub(r'\.\w+$','',m.group(1).split('/')[-1])]=i
    secs[i]=re.findall(r'^\\section\{([^}]*)\}',tex,re.M)
pages={}; text={}; pr={}
def raw(p): return subprocess.run(['pdftotext','-f',str(p),'-l',str(p),'-layout',pdf,'-'],capture_output=True,text=True).stdout.replace('\ufb03','ffi').replace('\ufb01','fi').replace('\ufb00','ff').replace('\ufb02','fl')
for p in range(1,n+1):
    t=raw(p); text[p]=t
    ls=[re.sub(r'\s+',' ',l.strip()) for l in t.splitlines() if l.strip()][:2]
    if not ls: continue
    cand=None
    if 'Matfyz' in ls[0] and re.search(r'\s\d+$',ls[0]): cand=ls[0]
    elif len(ls)>1 and 'Matfyz' in ls[1] and re.fullmatch(r'Matfyz \d+',ls[1]): cand=ls[0]+' '+ls[1]
    elif 'Matfyz' in ls[0] and len(ls)>1 and re.search(r'\s\d+$',ls[0]+' '+ls[1]): cand=None
    if cand:
        toks=cand.split(); num=int(toks[-1]); toks=[x for x in toks[:-1] if x!='Matfyz']
        pages[num]=toks; pr[p]=num
# chapter heading page: "N Title" at line start
cpage={}
for i,(d,t) in enumerate(chapters):
    for p in range(1,n+1):
        if re.search(rf'(?:^|\s{{3,}}){i+1}\s+{re.escape(t)}(?:\s{{3,}}|$)',text[p],re.M): cpage[i]=p; break
out=[]; gseen=set()
for num in sorted(pages):
    items=list(pages[num]); pdfp=[p for p,v in pr.items() if v==num][0]
    res=[]; seen=set()
    for it in items:
        c=fch.get(it)
        if c is not None and c not in gseen:
            res.append(f'\\textbf{{\\underline{{{chapters[c][1]}}} ({c+1})}}'); gseen.add(c)
        res.append(it)
    for c,p in cpage.items():
        if p==pdfp and c not in seen:
            if c in secs and c in (1,5):  # math/combinatorial: list sections
                pass
            res.append(f'\\textbf{{\\underline{{{chapters[c][1]}}} ({c+1})}}')
            for s in secs.get(c,[]):
                if c in (1,5) and re.search(re.escape(s),text[pdfp]) : pass
            seen.add(c)
    out.append((num,res))
# section titles for math/combinatorial: attach to page where "c.s Title" appears
extra={}
for c in (1,5):
    for si,s in enumerate(secs.get(c,[])):
        for p in range(1,n+1):
            if re.search(rf'^\s*{c+1}\.{si+1}\s+{re.escape(s)}',text[p],re.M) and p in pr: extra.setdefault(pr[p],[]).append(s); break
lines = ['\\begin{itemize}[noitemsep]', '\t\\raggedright']
for num, res in out:
    res = res + extra.get(num, [])
    lines.append("\t\t\\item \\texttt{p.%s%d:} " % ('\\ ' * (2 - len(str(num))), num)
                 + ', '.join(r.replace('_', '\\_') for r in res).replace('}, ', '} '))
lines.append('\t\\end{itemize}')
block = '\n'.join(lines)
if '--write' in sys.argv:
    p = 'content/kactl.tex'
    s = open(p).read()
    if '\\tableofcontents' in s:
        s = s.replace('\\tableofcontents', block, 1)
    else:
        s = re.sub(r'\\begin\{itemize\}\[noitemsep\].*?\\end\{itemize\}', lambda m: block, s, count=1, flags=re.S)
    open(p, 'w').write(s)
else:
    print(block)
