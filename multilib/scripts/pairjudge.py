"""Pair judge: are two groups the same algorithm? (used by pairtest.py and later by the real run)"""
import json, concurrent.futures as cf
from llm import call_json
RULE = """Two groups of implementations from competitive-programming libraries are described below. Decide whether they belong in the SAME folder of an algorithm archive, i.e. they are the same algorithm or data structure.
Answer true when: the names are synonyms, abbreviations or spelling variants (scc / strongly-connected-components / tarjan-scc; rollback-dsu / rollback-union-find; binary exponentiation / fast exponentiation); or one name is just a more specific or more general label for the same computation (e.g. 'count labeled DAGs' / 'DAG counting'; 'polynomial power' / 'polynomial exponentiation'); or they are the same data structure with a different restriction or interface (max-only vs general segment tree; one is a helper/variant of the other).
Answer false only when they are genuinely different algorithms or data structures: Dinic vs push-relabel, Fenwick vs segment tree, implicit vs keyed treap, persistent vs ephemeral, offline vs online, 1D vs 2D, one transform vs a different transform (FWHT vs ternary FWHT), an algorithm vs a different algorithm that solves the same problem, an algorithm vs one of its applications.
Think about what the CODE would do, not only the names. Reply ONLY with JSON: {"same": true or false}"""
def fmt(c): return f"name: {c['name']} ({c['n']} files)\nother names: {', '.join(c['aliases'])}\nrestrictions: {c['spec']}\nsummary: {' / '.join(c['sums'])[:450]}"
def judge(ca, cb, model):
    r = call_json(RULE + '\n\nGROUP A\n' + fmt(ca) + '\n\nGROUP B\n' + fmt(cb), model, expect='dict', retries=2)
    return bool(r and r.get('same') is True) if isinstance(r, dict) else None
