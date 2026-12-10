/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : own work
 * Description: Maintains a basis over elements of F_2^64, and can get the decomposition of x
 * Usage: x is contained in Vect iff reduce.first = 0
 * Time: O(64)
 * Status: stress-tested
 */

struct XorBasis {
    vector <pair <ll, ll>> v;
    pair <ll, ll> reduce(ll x) {
        ll c = 1ll << sz(v);
        for (auto &[y, cc] : v)
            if ((x ^ y) < x)
                x ^= y, c ^= cc;
        return make_pair(x, c);
    }   //  returns (x outside Vect(v), coefficients)
    bool insert(ll x) {
        auto p = reduce(x);
        if (p.first)
            v.push_back(p);
        return p.first;
    }
};
