// Source: https://github.com/sebascert/icpc-notebook/blob/d32ef7eaf886fa24237540373fe3dc6bef3f1fbb/src/data_structures/indexed_set.hpp
/**
 * Lines: [9,17]
 */
#pragma once
#include "template.hpp"
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;
template <typename T, typename V>
using imap =
	tree<T, V, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T> using iset = imap<T, null_type>;

// Usage
// find_by_order(k)
// order_of_key(x)
