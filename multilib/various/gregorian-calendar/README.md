# gregorian-calendar

various · 1 at the top level (kactl / tier 1) · 1 in `other/` (tier 2) · **helper / building block, not a standalone algorithm**

A Gregorian calendar date utility with O(1) conversions between dates and day counts (Julian day numbers), plus weekday and leap-year computation, comparisons and increment. Use when you need to represent, validate, compare or do arithmetic on calendar dates.

Also called: gregorian-date, date, julian-day-number, day-of-week, calendar, date-conversion

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__datetime.hpp](maspypy__datetime.hpp) | maspypy/library | specialized: Gregorian calendar dates only |  | [datetime/datetime.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/datetime/datetime.hpp) |
| [other/spaghetti-source__gregorian_calendar.cc](other/spaghetti-source__gregorian_calendar.cc) | spaghetti-source/algorithm | specialized: Gregorian calendar only; date <-> Julian day number conversion using int arithmetic |  | [other/gregorian_calendar.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/other/gregorian_calendar.cc) |
