// ------------------------------------------------------------
// Problem      : Kevin and Permutation
// Platform     : Codeforces
// Difficulty   : Easy
// Tags         : constructive algorithms, greedy
// URL          : https://codeforces.com/problemset/problem/2048/B
// Language     : C++23 (GCC 14-64, msys2)
// Runtime      : 46 ms
// Memory       : 0.10 MB
// Synced       : 2026-08-21T14:03:41.000Z
// SubmissionId : 387896309
// ------------------------------------------------------------
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>


using namespace std;
using namespace __gnu_pbds;

typedef tree<
    int, 
    null_type, 
    less<int>, 
    rb_tree_tag, 
    tree_order_statistics_node_update> 
ordered_set;


using ll = long long;
#define all(x) (x).begin(), (x).end()
#define allr(x) (x).rbegin(), (x).rend()
#define gsize(x) (int)((x).size())
#define rep(i, n) for(int (i) = 0; (i) < (n); (i)++)
#define rrep(i, n) for(int (i) = (n-1); (i) >= 0; (i)--)

using ld = long double;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vl = vector<ll>;
using vpi = vector<pair<int, int>>;
using vpl = vector<pair<ll, ll>>;
using pq = priority_queue<int>;
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
const ll INF = LLONG_MAX;
const ll MOD = 1000000007;
const int N = 1e5 + 5;

void solve() {
    int n, k; cin >> n >> k; 
    vi v(n, 0); 
    int mx = 0;
    for(int i = k-1, j = 1; i < n; i+=k, j++) {
        v[i] = j;
        mx = j;
    }

    rep(i, n) {
        if(v[i] == 0) v[i] = ++mx;
    }

    rep(i, n) cout << v[i] << " "; cout << endl;
}

int main() {
    auto start = chrono::high_resolution_clock::now();
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    

    ll t = 1;
    cin >> t;
    // cin.ignore();

    while (t--) {
        solve();
    }
    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double> duration = end - start;
    // cout << "Execution time: " << duration.count() << " seconds\n";
}
/*




*/
