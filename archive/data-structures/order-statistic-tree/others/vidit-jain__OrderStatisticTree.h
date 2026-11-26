// Source: https://github.com/vidit-jain/kactl/blob/481f0dd20f9ac3ab966bd976013f47f417082fcc/content/data-structures/OrderStatisticTree.h
/**
 * Author: Simon Lindholm
 * Date: 2016-03-22
 * License: CC0
 * Source: hacKIT, NWERC 2015
 * Description: $\text{order of key}(x) \to \text{numelements} < x$, $\text{find by order}(k) \to k^{th} \text{ largest element}$ (0-indexed)
 * ExtDesc: O(\log N)
 */
#pragma once

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
