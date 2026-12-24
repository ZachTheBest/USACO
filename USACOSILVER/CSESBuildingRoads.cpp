#include <algorithm>
#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
#include <queue>
using namespace std;
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
// #define max(n, m) ((n>m)?n:m)
// #define min(n, m) ((n<m)?n:m)
#define f first
#define s second
#define input()                   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)
// #define cin fin
// #define cout fout

int main()
{
    ll n, m;
    cin >> n >> m;
    ll ans = 0;
    vector<vector<ll>> adj(n + 1);
    vector<bool> visited(n + 1, false);
    for (ll i = 0; i < m; i++)
    {
        ll a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<pll> res;
    queue<int> q;
    
    ll prev = 1;
    for (ll i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            visited[i] = true;
            q.push(i);
            while (!q.empty())
            {
                // Dequeue a vertex from the queue
                int current_node = q.front();
                q.pop();

                // Get all adjacent vertices of the dequeued vertex
                for (int neighbor : adj[current_node])
                {
                    // If a neighbor has not been visited, mark it as visited and enqueue it
                    if (!visited[neighbor])
                    {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }
            if(i != 1){
                res.push_back({prev, i});
                prev = i;
                ans++;
            }
        }
    }
    cout << ans << "\n";
    for (auto p : res)
    {
        cout << p.f << " " << p.s << "\n";
    }
}