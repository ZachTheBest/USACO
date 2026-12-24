#include "bits/stdc++.h"
using namespace std;
typedef long long int ll;

struct plane{
    int to, leave, arrive; bool taken;
};

bool comp(plane c1, plane c2){
    return c1.leave > c2.leave;
}

int ans[200005];
vector <plane> g[200005]; //connection of flights
int n,m;
int arr[200005];
int indexes[200005];

void connect_airports(int x, int a){
    ans[x] = min(ans[x], a);
    a += arr[x];
    for(int i = indexes[x]; i < g[x].size(); i++){
        plane &k = g[x][i];
        if(k.leave < a) break;
        if(k.taken) continue;
        indexes[x]++; 
        k.taken = true; 
        connect_airports(k.to, k.arrive);
    }
}

int main()
{
    ios_base::sync_with_stdio(0); 
    cin.tie(0); 
    cout.tie(0);
    cin >> n >> m;
    for(int i = 0; i <= n; i++) ans[i] = INT_MAX, indexes[i] = 0;
    for(int i = 0; i < m; i++){
        int c, r, d, s;
        cin >> c >> r >> d >> s;
        plane k; 
        k.to = d;
        k.leave = r;
        k.arrive = s;
        k.taken = false;
        g[c].push_back(k);
    }
    for(int i = 1; i <= n; i++) sort(g[i].begin(), g[i].end(), comp);
    for(int i = 1; i <= n; i++) cin >> arr[i];
    connect_airports(1, -arr[1]);
    ans[1] = 0;
    for(int i = 1; i <= n; i++) cout << (ans[i] == INT_MAX ? -1 : ans[i]) << endl;
}