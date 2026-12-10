#include <bits/stdc++.h>
#define int long long
#define sz(a) (int)(a).size()
#define all(a) (a).begin(), (a).end()
#define rep(i, a, b) for (int i = (a); i < (b); i ++)
using namespace std;

string to_string(string s) { return s; }
string to_string(bool b) { return b ? "YES" : "NO"; }
string to_string(char c) { return (string)"" + c; }
template <typename T> string to_string(T v);
template <typename T, typename Q> string to_string(pair <T, Q> v) {
    return "(" + to_string(v.first) + ", " + to_string(v.second) + ")";
}
template <typename T> string to_string(T v) {
    string s = "[";
    for (int f = 0; const auto &x : v)
        s += (f ++ ? ", " : "") + to_string(x);
    return s + "]";
}
void dbg_out() { cout << endl; }
template <typename Head, typename... Tail> void dbg_out(Head H, Tail... T) {
    cout << to_string(H) << ' ';
    dbg_out(T...);
    return;
}
template <typename T> istream& operator>>(istream& is, vector <T> &v) {
    for (auto &x : v)
        is >> x;
    return is;
}

#ifdef DEBUG
#define dbg(...) dbg_out((string)"(" + #__VA_ARGS__ + "):", __VA_ARGS__)
#else
#define dbg(...)
#endif

using ll = long long;
using pii = pair <int, int>;
using vi = vector <int>;

//  <|°_°|>

//  Premier Empire

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}

/*
When you're stuck
    Solve all the samples by hand
    Simplify the problem
    Solve for the smallest constraints
    Start backwards / from the solution
    Count the same thing in different ways
    Invert the permutation
    Consider the complement problem
    Look for symmetries
    Look for invariants / monovariants
    Look for a proof or counter-example of the greedy
    Write all ideas on paper to auto-complete them
    For interactives, think how to do a checker
    For a dp, write the naive transitions to optimize them
    Search the book for algorithms
    Code the bruteforce to make claims
    Skip the problem
    Think of Napoléon Bonaparte
    Impossible n'est pas français !
    Remember the setter is not smarter than you
    Remember the problem is trivial
    jmp When you're stuck
    
When you've bugged
    Read carefully input and output
    Check for overflows
    Check for bounds and infs
    Check constraints and corner cases
    Check indexing and off-by-ones
    Dbg everything
    Use asserts
    Talk to the duck
    Compare the code to the proof
    Stress test
    Stress test the claims
    Minimize the counter-test
    jmp When you've bugged
*/
