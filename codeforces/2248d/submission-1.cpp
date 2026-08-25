// ------------------------------------------------------------
// Problem      : Good Pair Queries
// Platform     : Codeforces
// Difficulty   : Medium
// Tags         : constructive algorithms, greedy, math
// URL          : https://codeforces.com/problemset/problem/2248/D
// Language     : C++23 (GCC 14-64, msys2)
// Runtime      : 156 ms
// Memory       : 0.10 MB
// Synced       : 2026-08-24T14:00:29.000Z
// SubmissionId : 388249885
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
    int n, q; cin >> n >> q; 
    string s, t; cin >> s >> t; 
    vi ax(n), ay(n); 
    int lasx = 0, lasy = 0;
    rep(i, n) {
        if(s[i] == '1' and t[i] == '0') lasx++;
        else if(s[i] == '0' and t[i] == '1') lasy++;
        ax[i] = lasx;
        ay[i] = lasy;
    }    
    while(q--) {
        int l, r; cin >> l >> r; l--, r--;
        int x = ax[r] - (l == 0 ? 0 : ax[l-1]);
        int y = ay[r] - (l == 0 ? 0 : ay[l-1]);
        int cn = x + y;
        cout << (abs(x - y) <= r - l + 1 - cn ? "YES" : "NO") << endl;
    }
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
