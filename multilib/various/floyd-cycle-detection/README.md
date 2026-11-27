# floyd-cycle-detection

various · 0 at the top level (kactl / tier 1) · 3 in `other/` (tier 2)

Floyd's tortoise-and-hare (and the closely related Brent's) cycle detection finds the start position (mu) and length (lambda) of the cycle reached by repeatedly applying a function from a given start point, using O(1) memory and time proportional to the tail plus cycle length. Use it to detect cycles in functional iteration such as linked lists, PRNG/LCG sequences, or Pollard's rho; it works for both externally supplied functions and hard-wired ones.

Also called: tortoise and hare, floyds cycle detection, brents cycle detection, cycle detection in functional graph, pollard rho cycle, find mu and lambda

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/brunomaletta__cycleDetection.cpp](other/brunomaletta__cycleDetection.cpp) | brunomaletta/Biblioteca | general |  | [Codigo/Matematica/cycleDetection.cpp](https://github.com/brunomaletta/Biblioteca/blob/967190dc9973782e9feb3328691ead3168b47f87/Codigo/Matematica/cycleDetection.cpp) |
| [other/hockyy__TortoiseHare.h](other/hockyy__TortoiseHare.h) | hockyy/kactl (adds an algorithm kactl lacks) | specialized: fixed linear congruential function f(x)=(Z*x+I)%M; only the cycle length lambda is reported |  | [content/various/TortoiseHare.h](https://github.com/hockyy/kactl/blob/79cb98d6b986692300778dbb82d0e4239ccbfbc5/content/various/TortoiseHare.h) |
| [other/indy256__FunctionCycleDetection.java](other/indy256__FunctionCycleDetection.java) | indy256/codelibrary | multi | also: brent-cycle-detection | [java/misc/FunctionCycleDetection.java](https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/java/misc/FunctionCycleDetection.java) |
