// Source: https://github.com/Boopwyn/kactl/blob/e72af3be44cb4c39a3cdc8fcfe71ab72aaddc917/content/data-structures/Trie.h
/**
 * Author: Andrew Nguyen
 * Description: Trie (prefix tree) for storing strings over an alphabet. \newline
 *  - insert(s): adds a string to the trie \newline
 *  - find(s): returns true if string exists in the trie \newline
 *  - startsWith(p): returns true if any string starts with prefix p
 * Usage: \newline
 *  - Fast dictionary lookups (check if a word exists) 
 *  - Prefix queries (check if any word starts with a given prefix) 
 *  - Counting words with a prefix (store frequency counts in nodes) 
 *  - Longest prefix matching (e.g. for query strings or parsing) 
 *  - Supports lowercase 'a'–'z' by default (adjust ALPHA if needed)
 * Time: $O(N)$ per operation
 * Status: Tested
 */
#pragma once

struct Trie {
  static const int ALPHA = 26; // alphabet size
  struct Node {
    array<int, ALPHA> nxt;
    bool end = false;
    Node() { nxt.fill(-1); }
  };

  vector<Node> t = {Node()}; // root node at index 0

  void insert(const string& s) {
    int v = 0;
    for (char c : s) {
        int i = c - 'a';
        if (t[v].nxt[i] == -1) {
          t[v].nxt[i] = t.size();
          t.push_back(Node());
        }
        v = t[v].nxt[i];
    }
    t[v].end = true;
  }

  bool find(const string& s) {
    int v = 0;
    for (char c : s) {
      int i = c - 'a';
      if (t[v].nxt[i] == -1) return false;
      v = t[v].nxt[i];
    }
    return t[v].end;
  }

  bool startsWith(const string& p) {
    int v = 0;
    for (char c : p) {
      int i = c - 'a';
      if (t[v].nxt[i] == -1) return false;
      v = t[v].nxt[i];
    }
    return true;
  }
};
