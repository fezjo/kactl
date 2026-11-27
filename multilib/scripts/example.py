import json,merge
from agg import load_files
F=load_files();G=json.load(open('../data/classify/groups_r1.json'))
cards=[merge.card_data(g,F) for g in G]
bs=merge.batches(G,cards,False)
k=[n for n,b in enumerate(bs) if any(cards[i]['name']=='lca' for i in b)][0]
sel=[cards[i] for i in bs[k]]
merge.MODEL='opencode-go/deepseek-v4.1-flash'
r=merge.ask(sel)
out=['# Worked example: one merge batch (real data)\n','The model gets these 15 cards (one per current group) plus the rules, and answers which groups are the same algorithm.\n','## The 15 cards\n']
for c in sel:
    out.append(f"- **[{c['gid']}] {c['name']}** — {c['n']} file(s), scopes {c['scopes']}, restrictions {c['spec']}\n  - other names: {', '.join(c['aliases'])}\n  - summary: {' / '.join(c['sums'])[:300]}")
out.append('\n## The model\'s answer\n\n```json\n'+json.dumps({'merges':r},indent=1)+'\n```\n')
open('../data/classify/EXAMPLE.md','w').write('\n'.join(out)); print('done',len(sel),len(r))
