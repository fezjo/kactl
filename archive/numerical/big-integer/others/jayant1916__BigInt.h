// Source: https://github.com/jayant1916/kactl/blob/1a44a555e2ce4c45574dbd3c687f8bc790f664b4/content/various/BigInt.h
/**
 * Author: Jayant Kumar
 * Date: 2026-10-15
 * License: CC0
 * Description: Minimal BigInt for non negative binary search and digit processing
 */
#pragma once

const int base = 1000000000;
const int base_digits = 9; 

struct bigint {
    vector<int> a;
    bigint() {}
    bigint(long long v) { *this = v; }
    bigint(const string &s) { read(s); }
    void operator=(long long v) {
        a.clear();
        for (; v > 0; v /= base) a.push_back(v % base);
    }
    void trim() {
        while (!a.empty() && !a.back()) a.pop_back();
    }
    void read(const string &s) {
        a.clear();
        for (int i = s.size() - 1; i >= 0; i -= base_digits) {
            int x = 0;
            for (int j = max(0, i - base_digits + 1); j <= i; j++)
                x = x * 10 + s[j] - '0';
            a.push_back(x);
        }
        trim();
    }
    bigint operator+(const bigint &v) const {
        bigint res = v;
        for (int i = 0, carry = 0; i < (int)max(a.size(), v.a.size()) || carry; ++i) {
            if (i == (int)res.a.size()) res.a.push_back(0);
            res.a[i] += carry + (i < (int)a.size() ? a[i] : 0);
            carry = res.a[i] >= base;
            if (carry) res.a[i] -= base;
        }
        return res;
    }
    bigint operator-(const bigint &v) const {
        bigint res = *this;
        for (int i = 0, carry = 0; i < (int)v.a.size() || carry; ++i) {
            res.a[i] -= carry + (i < (int)v.a.size() ? v.a[i] : 0);
            carry = res.a[i] < 0;
            if (carry) res.a[i] += base;
        }
        res.trim();
        return res;
    }
    bigint operator/(int v) const {
        bigint res = *this;
        for (int i = (int)res.a.size() - 1, rem = 0; i >= 0; --i) {
            long long cur = res.a[i] + rem * (long long)base;
            res.a[i] = (int)(cur / v);
            rem = (int)(cur % v);
        }
        res.trim();
        return res;
    }
    bool operator<(const bigint &v) const {
        if (a.size() != v.a.size()) return a.size() < v.a.size();
        for (int i = (int)a.size() - 1; i >= 0; i--)
            if (a[i] != v.a[i]) return a[i] < v.a[i];
        return false;
    }
    bool operator<=(const bigint &v) const { return !(v < *this); }
    string to_string() const {
        if (a.empty()) return "0";
        string s = std::to_string(a.back());
        for (int i = (int)a.size() - 2; i >= 0; --i) {
            string item = std::to_string(a[i]);
            s += string(base_digits - item.size(), '0') + item;
        }
        return s;
    }
    friend ostream& operator<<(ostream &stream, const bigint &v) {
        stream << v.to_string();
        return stream;
    }
};