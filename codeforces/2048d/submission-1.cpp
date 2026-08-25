// ------------------------------------------------------------
// Problem      : Kevin and Competition Memories
// Platform     : Codeforces
// Difficulty   : Medium
// Tags         : binary search, brute force, data structures, greedy, sortings, two pointers
// URL          : https://codeforces.com/problemset/problem/2048/D
// Language     : C++23 (GCC 14-64, msys2)
// Runtime      : 234 ms
// Memory       : 4.79 MB
// Synced       : 2026-08-21T15:17:20.000Z
// SubmissionId : 387904764
// ------------------------------------------------------------
#include <algorithm>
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
    int n, m; cin >> n >> m; 
    vi a(n), b(m);
    rep(i, n) cin >> a[i]; 
    rep(i, m) cin >> b[i];
    int kevin = a[0];
    sort(all(a)); sort(all(b));

    vi v, vc;
    for(auto u : b) {
        if(u > kevin) v.push_back(u);
    }
    int sv = v.size();

    rep(i, sv) {
        int j = lower_bound(all(a), v[i]) - a.begin();
        vc.push_back(n - j);
        // cout << i << " " << v[i] << " " << j << " " << n - j << endl;
    }
    // cout << endl;
    // int las = 0;
    // for(int i = sv - 1; i >= 0; i--) {
    //     vc[i] += las;
    //     las = vc[i];
    // }
    reverse(all(vc));

    // for(auto u : a) cout << u << " "; cout << endl;
    // for(auto u : b) cout << u << " "; cout << endl;
    // for(auto u : v) cout << u << " "; cout << endl;
    // for(auto u : vc) cout << u << " "; cout << endl;
    // cout << endl;

    
    for(int k = 1; k <= m; k++) {
        int drop = m - (m/k)*k;
        ll x = 0;
        
        if(drop >= sv) x = 0;
        else {
            int i = sv - drop - 1;
            for(; i >= 0; i-=k) x += vc[i];
        }
        
        // cout << drop << " " << x << endl;
        
        // for(int i = k-1; i < sv; i += k) x += vc[i];

        cout << x + m/k << " ";
    }
    cout << endl;
    // cout << endl;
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
