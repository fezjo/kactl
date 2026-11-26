// Source: https://github.com/NotTete/CPCheatSheet/blob/a2b7bacd7ffbb856edbf7238bfb77534e6ef6da6/content/data-structures/OrderStatisticTree.h
/**
 * Author: Simon Lindholm
 * Date: 2016-03-22
 * License: CC0
 * Source: hacKIT, NWERC 2015
 * Description: A set (not multiset!) with support for finding the n'th
 * element, and finding the index of an element.
 * To get a map, change \texttt{null\_type}.
 * Time: O(\log N)
 */
#pragma once

#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;

template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
i = s.order_of_key(k); it = s.find_by_order(i);

