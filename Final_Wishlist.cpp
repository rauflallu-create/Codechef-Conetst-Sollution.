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

// min number of contiguous blocks so every marked element is the max of its block
int countBlocks(const vector<int>& p, const vector<int>& b, int l, int r) {
    int blocks = 0;
    int i = l;
    while (i < r) {
        blocks++;
        int mx = 0;
        int markedVal = 0; // 0 = none
        while (i < r) {
            int x = p[i];
            if (b[i]) {
                if (markedVal != 0) break;   // second marked in block
                if (x < mx) break;           // marked not the max
                markedVal = x;
            } else {
                if (markedVal != 0 && x > markedVal) break; // would beat the marked one
            }
            mx = max(mx, x);
            i++;
        }
    }
    return blocks;
}

void solve() {
    int n;
    cin >> n;
    cinv(p, n);
    cinv(b, n);
    int m = 0;
    forn(i, n) if (p[i] == n) m = i;
    int ans = countBlocks(p, b, 0, m) + countBlocks(p, b, m + 1, n);
    cout << ans << '\n';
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
