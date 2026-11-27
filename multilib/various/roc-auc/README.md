# roc-auc

various · 0 at the top level (kactl / tier 1) · 1 in `other/` (tier 2)

Computes the Area Under the ROC curve for binary classification from real-valued prediction scores. Sorts by score and integrates the true-positive/false-positive curve with trapezoids in O(n log n) time, handling tied scores properly; used to evaluate classifier quality.

Also called: auc, auc-roc, auroc, area-under-curve, receiver-operating-characteristic, roc-curve

| file | source | scope | notes | original |
|---|---|---|---|---|
| [other/spaghetti-source__roc-auc.cc](other/spaghetti-source__roc-auc.cc) | spaghetti-source/algorithm | general |  | [machine_learning/roc-auc.cc](https://github.com/spaghetti-source/algorithm/blob/4fdac8202e26def25c1baf9127aaaed6a2c9f7c7/machine_learning/roc-auc.cc) |
