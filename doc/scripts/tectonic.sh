#!/bin/sh
# Run tectonic like "pdflatex -shell-escape -output-directory build/", from the repo root.
# tectonic writes aux/log/... into the shell-escape working directory, so we run it inside build/
# and symlink content/ and build/ there, so the relative paths used by kactlpkg.sty still resolve.
mkdir -p build
[ -e build/content ] || ln -s ../content build/content
[ -e build/build ] || ln -s . build/build
# The sty still spawns `python3` once per page header: use the awk shim (fastpy/python3). Imports come from the
# cache that warm-cache.py fills in parallel.
KACTL_PYTHON=$(python3 -c 'import sys; print(sys.executable)') || exit 1
export KACTL_PYTHON
PATH="$PWD/doc/scripts/fastpy:$PATH"; export PATH
./doc/scripts/warm-cache.py || exit 1
cd build && exec tectonic -Z shell-escape -Z shell-escape-cwd=. -Z search-path=. -Z search-path=content/tex --outdir . "$@"
