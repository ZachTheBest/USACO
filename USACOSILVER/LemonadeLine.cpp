#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) x.begin(),x.end()
#define INF (0x3f3f3f3f)
#define ms(a,b) memset(a,b,sizeof(a));

int main(){
    freopen("lemonade.in", "r", stdin);
    freopen("lemonade.out", "w", stdout);
    int n;
    cin >> n;
    vector<int>w(n);
    for(int i = 0; i < n; i++)
        cin >> w[i];
    sort(all(w),greater<int>());
    int cnt = 0;
    for(int i = 0; i < n; i++){
        if(w[i]<cnt) break;
        cnt++;
    }
    cout << cnt << '\n';

}