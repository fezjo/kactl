#!/bin/bash
flags="-O2 -g -std=c++17 -Wall -Wextra -Wfatal-errors -Wconversion -Wshadow"
alias c="g++ $flags"
export CXXFLAGS="$flags -fsanitize=undefined,address"
function cr() {
	exe=${1%.*}
	make $exe && printf "compiled\n--------\n" && time ./$exe
}
xmodmap -e 'clear lock' -e 'keycode 66=Escape' #caps = Esc

# Tester script given brut and gen in the folder
testuj() {
	for ((i=0;;i++)); do
		./gen > $1.test
		diff -bwq <(./$1 < $1.test) <(./brute < $1.test) || break
		echo "OK $i"
	done
}