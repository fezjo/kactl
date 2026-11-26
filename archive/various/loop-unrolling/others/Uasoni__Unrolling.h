// Source: https://github.com/Uasoni/kactl/blob/67a8f200adc0cdc93208167dc9c0c9de294f9d96/content/various/Unrolling.h
/**
 * Author: simon lindholm
 * Date: 2015-03-19
 * License: CC0
 * Source: me
 * Description:
 */
#pragma once

auto step = [&] { ...; ++i; };
int i = from;
while (i & 3 && i < to) step(); // for alignment, if needed
while (i + 4 <= to) { step(); step(); step(); step(); }
while (i < to) step();
