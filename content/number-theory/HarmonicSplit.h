/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : own work
 * Description: Returns values $\{x_1 = 1, ..., x_n\}$ such that $\lfloor n/k \rfloor$ is constant exactly on the ranges $]x_i, x_{i + 1}]$
 * Usage: harmonic_split(6); // {1, 2, 3, 6}
 * Time: O(\sqrt{N})
 * Status: stress-tested
 */

vector <ll> harmonic_split(ll n) {
    vector <ll> ans; ll i = 1;
    for (; i * i <= n; i ++)
        ans.push_back(i);
    i --; i -= i == n / i;
    for (; i > 0; i --)
        ans.push_back(n / i);
    return ans;
}
