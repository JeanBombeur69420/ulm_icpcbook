/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : own work
 * Description: Classic Rolling Hash of a string
 * Usage: Hash <> hash(s);
 * Time: O(1)
 * Status: stress-tested
 */

#pragma once
template <ll MOD = (119 << 23 | 1)> struct Hash {
    vector <ll> h, p;
    Hash(string s, ll P = 257) : h(sz(s) + 1), p(sz(s) + 1, 1) {
        rep(i, 0, sz(s))
            h[i + 1] = (h[i] * P + s[i]) % MOD, p[i + 1] = p[i] * P % MOD;
    }
    ll hash_range(int l, int r) { //  returns hash of [l, r[
        return (r - l) * MOD + (h[r] - h[l] * p[r - l] % MOD + MOD) % MOD;
    }
    bool are_equal(int l1, int r1, int l2, int r2) {
        return hash_range(l1, r1) == hash_range(l2, r2);
    }
};
