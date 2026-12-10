/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : my genius
 * Description: Sparse persistent segment tree with general operations.
 * Usage: PST <Node, Flag> pst(n); root[t+1] = pst.add(root[t], l, r, x); dbg(pst.query(root[t], l, r));
 * Time: O(\log(N))
 * Status: stress-tested
 */

struct Flag {
    ll x; Flag(ll X = 0) : x(X) {}   // default should be the neutral element
    Flag operator*(const Flag &f) const { return x + f.x; }
};
struct Node {
    ll mx; Node(ll X = -1e18) : mx(X) {}   // default should be the neutral element
    Node operator*(const Node &o) const { return max(mx, o.mx); }
    Node operator*(const Flag &f) const { return mx + f.x; }
};
template <typename T, typename F>
struct PST {
    ll n;
    vector <tuple <T, F, int, int>> t;
    PST(ll N) : n(1ll << (64 - __builtin_clzll(N))), t(1) { t.reserve(512); }
    void resize() { //  always call before copy
        if (sz(t) * 2 > (int)t.capacity())
            t.reserve(2 * t.capacity());
    }
    T putflag(int u, F upd) {
        auto &[v, f, lc, rc] = t[u];
        return f = f * upd, v = v * upd;
    }
    int copy(int &u, F upd = F()) {
        // add this if you don't need persistence
        // if (u) { putflag(u, upd); return u; }
        t.push_back(t[u]);
        putflag(u = sz(t) - 1, upd);
        return u;
    }
    T update(int u, ll l, ll r, ll ql, ll qr, F upd) {
        if (r <= ql || qr <= l) return T();
        if (ql <= l && r <= qr) return putflag(u, upd);
        auto &[v, f, lc, rc] = t[u];
        ll m = (l + r) / 2;
        T ans = update(copy(lc, f), l, m, ql, qr, upd) * update(copy(rc, f), m, r, ql, qr, upd);
        v = get <0> (t[lc]) * get <0> (t[rc]), f = F();
        return ans;
    }
    int add(int u, ll l, ll r, F upd) {
        resize();
        update(copy(u), 0, n, l, r, upd);
        return u;
    }
    T query(int u, ll l, ll r) {
        resize(); int s = sz(t);
        T ans = update(copy(u), 0, n, l, r, F());
        t.resize(s); // remove this if you don't use persistence !!
        return ans;
    }
};
