# multilib — algorithm archive

3801 files in 1116 algorithm folders (+ 316 links for multi-purpose files), from kactl, 5 tier-1 libraries, 8 tier-2 libraries and 6 kactl forks.
Layout: `<chapter>/<algorithm>/` (chapters as in kactl). Each folder has a `README.md` with a table of all implementations.

```
<chapter>/<algorithm>/
  <File>.h                 kactl (symlink into ../../../content/) and own ports (content/my)
  <repo>__<File>.<ext>     tier-1 libraries: maspypy, Nyaan, ei1333, beet-aizu, ac-library
  other/<repo>__<File>     tier 2: ShahjalalShohag, spaghetti-source, indy256, bqi343, kmyk, ngthanhtrung23,
                           brunomaletta (Biblioteca), dacin21, and the forks bicsi, hockyy, ahsoltan,
                           potatoesandfrenchfries, SathvikKuthuru, sharaelong
```

- Every copied file starts with `// Source: <GitHub permalink>` (`# Source:` in Python). Only the algorithm's own file is copied, not its helper headers.
- **Any code outside tier 1 may be buggy.** Only a small sample was ever tested; files that failed are included and marked in the folder README.
- Tier 1 (kactl, own ports, the 5 libraries) is trusted by assumption, not by test.
- Status in the READMEs is only what we measured: `ok`, `ok with limits`, `wrong`, `no compile`, `unsupported`, `timeout`; everything else says `not tested`.
  Measured only for 9 benchmark algorithms (segment-tree, lazy-segment-tree, dsu, hungarian, scc, convolution, aho-corasick, matroid-intersection, suffix-array)
  by comparing with a brute force on random inputs; speed is the time relative to kactl's version of the same benchmark.
  Simplicity (vs kactl) comes from two model judgements, for the same benchmark files only.
- Folders and names were made by LLM classification of every file (`scripts/classify.py`, `pairmerge.py`, `finalize.py`, `verify.py`, `rehome.py`; models hy4-flash-free), then checked per folder for mixed content. A folder can still be split into two (unmerged duplicates) but should not mix different algorithms. Specialized versions (e.g. max-only segment tree) are in the folder of the general algorithm, marked in the *scope* column; multi-purpose files are linked into every folder they cover.
  Languages: C++ mostly, also Java, Kotlin, Python (indy256's Java files were never compiled: no JDK).
- Fork files are included only if the fork added an algorithm kactl lacks, replaced a kactl file it removed, or changed a kactl algorithm file (rewrite/modified/tweak).

Files: [libraries.csv](libraries.csv) (one row per source), [index.csv](index.csv) (one row per file), [data/manifest.csv](data/manifest.csv) (selection with source paths and commits).
Rebuild: `cd scripts && python3 manifest.py && python3 build_multilib.py`.

Folders per chapter: data-structures 212, graph 223, geometry 109, strings 58, number-theory 131, numerical 146, combinatorial 131, various 106.
