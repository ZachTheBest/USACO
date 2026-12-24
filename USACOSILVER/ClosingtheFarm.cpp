#include <algorithm>
#include <cmath>
#include <complex>
#include <fstream>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <bitset>
using namespace std;
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag,
// tree_order_statistics_node_update>;
typedef pair<int, int> pii;
typedef pair<int, string> pis;
typedef pair<int, short> pish;
typedef pair<string, string> pss;
typedef pair<int, char> pic;
typedef pair<pii, int> piii;
typedef pair<double, double> pdd;
typedef pair<float, float> pff;
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef pair<uint, uint> puint;
typedef pair<ll, ll> pll;
typedef pair<pll, ll> plll;
typedef pair<pll, ld> plld;
typedef pair<int, ll> pil;
typedef pair<ull, ull> pull;
typedef pair<ld, ld> pld;
typedef complex<double> cd;
#define f first
#define s second
#define input()                                                                \
  ios_base::sync_with_stdio(0);                                                \
  cin.tie(0);                                                                  \
  cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)

int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);
    ll n, m;
    cin >> n >> m;

    vector<vector<ll>> adj(n + 1);
    int order[n];
    bool ans[n];
    for (ll i = 0; i < m; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i = 0; i < n; i++){
        cin >> order[i];
    }
    vector<bool> save(n + 1, false);
    for(ll i = -1; i < n-1; i++){
        vector<bool> visited = save;
        queue<int> q;
        int counter = 1;
        if(i != -1) {
            save[order[i]] = true;
            visited[order[i]] = true;
        }
        for(ll j = 1; j <= n; j++){
            if(visited[j] == false){
                q.push(j);
                visited[j] = true;
                break;
            }
        }
        while(!q.empty()){
            ll curr = q.front();
            q.pop();
            for(ll neighbor : adj[curr]){
                if(visited[neighbor] == false){
                    visited[neighbor] = true;
                    q.push(neighbor);
                    counter++;
                }
            }
        }
        if(counter == n - i - 1){
            ans[i + 1] = true;
        } else {
            ans[i + 1] = false;
        }
    }
    for(int i = 0; i < n; i++){
        if(ans[i]){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}