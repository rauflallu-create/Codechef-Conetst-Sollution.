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
    string s;
    cin >> s;
    int r = 0, b = 0;
    forn(i, n) (s[i] == 'R' ? r : b)++;
    if (r == b) {
        cout << 0 << '\n';
        return;
    }
    char maj = (r > b) ? 'R' : 'B';
    int k = abs(r - b);
    const ll NEG = -INF64;
    vector<ll> dp(k + 1, NEG);
    dp[0] = 0;
    int c = 0;
    forn(i, n) {
        if (s[i] == maj) {
            // up-step from level c to c+1
            if (c >= 0 && c + 1 <= k && dp[c] != NEG) {
                dp[c + 1] = max(dp[c + 1], dp[c] + a[i]);
            }
            c++;
        } else {
            c--;
        }
    }
    cout << dp[k] << '\n';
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
