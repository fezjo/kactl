import json, re, subprocess, os
def call_json(msg, model, expect='list', retries=3, timeout=900):
    """Run opencode with a prompt, return parsed JSON (list or dict) or None."""
    last = ''
    for _ in range(retries):
        try: r = subprocess.run(['opencode', 'run', '-m', model, '--archived', msg], capture_output=True, text=True, timeout=timeout)
        except subprocess.TimeoutExpired: continue
        last = r.stdout
        pat = r'\[.*\]' if expect == 'list' else r'\{.*\}'
        m = re.search(pat, r.stdout, re.S)
        if m:
            try: return json.loads(m.group(0))
            except Exception: pass
    return None
