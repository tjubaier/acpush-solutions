// ------------------------------------------------------------
// Problem      : Kevin and Binary Strings
// Platform     : Codeforces
// Difficulty   : Easy
// Tags         : bitmasks, brute force, greedy, implementation, strings
// URL          : https://codeforces.com/problemset/problem/2048/C
// Language     : C++23 (GCC 14-64, msys2)
// Runtime      : 31 ms
// Memory       : 0.10 MB
// Synced       : 2026-08-21T14:19:10.000Z
// SubmissionId : 387898197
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


string Xor(string s, int l, int r) {
    string ret = s;
    int n = s.size();
    int i = n-1, j = r;
    while(i >= 0 and j >= l) {
        ret[i] = (s[i] == s[j] ? '0' : '1');
        i--, j--;
    }
    return ret;
}


void solve() {
    string s; cin >> s; 
    int n = s.size();
    cout << 1 << " " << n << " ";
    int i = 1;
    while(i < n and s[i] == '1') i++;

    if(i == n) {
        cout << "1 1" << endl;
        return;
    }
    int lef = -1;
    string xxor;
    for(int j = 0; j < i; j++) {
        string xornow = Xor(s, j, j + n - i - 1);

        if(lef == -1 or xornow > xxor) xxor = xornow, lef = j+1;
    }
    cout << lef << " " << lef + n - i - 1 << endl;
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
