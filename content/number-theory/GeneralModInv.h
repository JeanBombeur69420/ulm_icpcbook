/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Description: General modular inverse. Arbitrary result if a has no inverse mod m
 * Time: O(\log N)
 * Status: stress-tested
 */

ll inv_mod(ll a, ll m) {
    return a <= 1 ? (assert(a), a) : m - (inv_mod(m % a, a) * m - 1) / a;
}
