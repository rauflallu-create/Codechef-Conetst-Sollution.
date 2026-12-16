#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;
using in64 = int;

constexpr ll INF64 = (1LL << 62);
constexpr int INF32 = int(1e9) + 7;
constexpr ll MOD = 1000000007LL;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define eb emplace_back
#define ff first
#define ss second
#define sz(x) (int)(x).size()

#define forn(i, n) for (int i = 0; i < (int)(n); ++i)
#define for1(i, n) for (int i = 1; i <= (int)(n); ++i)
#define rfor(i, n) for (int i = (int)(n) - 1; i >= 0; --i)
#define rep(i, a, b) for (int i = (a); i < (b); ++i)

#define cinv(v, n) vector<int> v(n); forn(i, n) cin >> v[i];
#define cinvl(v, n) vector<long long> v(n); forn(i, n) cin >> v[i];
#define coutv(v) do { for (const auto& x : (v)) cout << x << ' '; cout << '\n'; } while (false)
#define minv(v) (*min_element(all(v)))
#define maxv(v) (*max_element(all(v)))
#define sumv(v) accumulate(all(v), 0LL)
#define unq(v) do { sort(all(v)); (v).erase(unique(all(v)), (v).end()); } while (false)
#define yes cout << "YES\n"
#define no cout << "NO\n"

void solve() {
    int n;
    cin >> n;
    cinvl(a, n);
    ll sum = sumv(a);
    if (sum & (sum - 1)) {
        no;
        return;
    }
    multiset<pair<ll, ll>> s;
    for (ll x : a) s.insert({x & -x, x});
    vector<pair<ll, ll>> ops;
    while (sz(s) > 1) {
        ll low = s.begin()->ff;
        auto it = prev(s.lower_bound({low + 1, 0}));
        ll x = it->ss;
        s.erase(it);
        ll P = 1;
        while (P <= x) P <<= 1;
        ll y = P - x;
        auto jt = s.find({y & -y, y});
        if (jt == s.end()) {
            no;
            return;
        }
        s.erase(jt);
        ops.eb(min(x, y), max(x, y));
        s.insert({P, P});
    }
    yes;
    for (auto& p : ops) cout << p.ff << ' ' << p.ss << '\n';
}

in64 main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc = 1;
    cin >> tc;
    while (tc--) {
        solve();
    }
    return 0;
}
