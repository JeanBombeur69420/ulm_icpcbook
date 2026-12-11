/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : own work
 * Description: Smart way to overload the comparison T < Q in a set <T> where the comparator is a local lambda
 * Time: O(\log{N})
 * Status: stress-tested
 */

struct T { int x; T(int X) : x(X) {}};
struct Q { int y, z; Q(int Y, int Z) : y(Y), z(Z) {}};

template<class F>
struct transparent : F {
    using is_transparent = void;
    using F::operator();
};

void solve() {
    vector <int> v = {1, 3, 5, 7, 9};
    auto cmp = [&](const auto& a, const auto& b) {
        //  Comparison between types T(x) and Q(y, z)
        using B = decay_t<decltype(b)>;
        if constexpr (is_same_v<B, T>)
            return a.x > b.x;
        else
            return a.x > b.y;
    };
    using Tcmp = transparent<decltype(cmp)>;
    multiset<T, Tcmp> mst{Tcmp{cmp}};
    for (int x : v) mst.insert(T(x));
    dbg(*mst.lower_bound(T(6)));
    dbg(*mst.lower_bound(Q(6, 6)));
}
