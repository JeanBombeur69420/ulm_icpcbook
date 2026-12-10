/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : my genius
 * Description: Sparse persistent Li-Chao Tree. You can add a Line on range [l, r[ and query the maximum line at point x.
     Supports any Line object as long as l1 - l2 changes sign at most once.
 * Usage: Li_Chao <Line, ll> li_chao(n); root[t+1] = li_chao.add(root[t], Line(...), l, r); dbg(li_chao.query(root[t], x));
 * Time: O(\log(N)) for query and insertion on the full range, O(\log^2(N)) for insertion with given l, r
 * Status: stress-tested
 */
#pragma once

struct Line {
    ll m, p; Line(ll M = 0, ll P = 0) : m(M), p(P) {}
    ll eval(const ll &x) const { return m * x + p; }
};
template <typename T, typename Q>
struct Li_Chao {
    ll n;
    vector <tuple <T, int, int>> t;
    Li_Chao(ll N) : n(1ll << (64 - __builtin_clzll(N))), t(1) { t.reserve(512); }
    void resize() { //  always call before copy
        if (sz(t) * 2 > (int)t.capacity())
            t.reserve(2 * t.capacity());
    }
    int copy(int &u) {
        //  add this if you don't need persistence
        //  if (u) return u;
        t.push_back(t[u]);
        return u = sz(t) - 1;
    }
    void update(int u, ll l, ll r, ll ql, ll qr, T upd) {
        if (r <= ql || qr <= l) return;
        ll m = (l + r) / 2;
        auto &[v, lc, rc] = t[u];
        if (ql <= l && r <= qr) {
            if (upd.eval(m) > v.eval(m)) swap(upd, v);
            if (l == m) return;
            if (upd.eval(l) > v.eval(l)) update(copy(lc), l, m, ql, qr, upd);
            else update(copy(rc), m, r, ql, qr, upd);
            return;
        }
        update(copy(lc), l, m, ql, qr, upd);
        update(copy(rc), m, r, ql, qr, upd);
    }
    Q query(int u, ll l, ll r, ll x) {
        int m = (l + r) / 2;
        auto [v, lc, rc] = t[u];
        Q cur = v.eval(x);
        if (l == m) return cur;
        if (x < m) return max(cur, query(lc, l, m, x));
        else return max(cur, query(rc, m, r, x));
    }
    int add(int u, T upd, ll l = 0, ll r = LLONG_MAX) {
        resize();
        update(copy(u), 0, n, l, r, upd);
        return u;
    }
    Q query(int u, ll x) {
        return query(u, 0, n, x);
    }
};
