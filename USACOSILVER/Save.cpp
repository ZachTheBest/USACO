//#include <algorithm>
//#include <cmath>
//#include <complex>
//#include <fstream>
//#include <iostream>
//#include <map>
//#include <set>
//#include <unordered_map>
//#include <unordered_set>
//#include <vector>
//#include <bitset>
//using namespace std;
////#include <ext/pb_ds/assoc_container.hpp>
////#include <ext/pb_ds/tree_policy.hpp>
//// using namespace __gnu_pbds;
//// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag,
//// tree_order_statistics_node_update>;
//typedef pair<int, int> pii;
//typedef pair<int, string> pis;
//typedef pair<int, short> pish;
//typedef pair<string, string> pss;
//typedef pair<int, char> pic;
//typedef pair<pii, int> piii;
//typedef pair<double, double> pdd;
//typedef pair<float, float> pff;
//typedef long long ll;
//typedef long double ld;
//typedef unsigned long long ull;
//typedef unsigned int uint;
//typedef unsigned short ushort;
//typedef pair<uint, uint> puint;
//typedef pair<ll, ll> pll;
//typedef pair<pll, ll> plll;
//typedef pair<pll, ld> plld;
//typedef pair<int, ll> pil;
//typedef pair<ull, ull> pull;
//typedef pair<ld, ld> pld;
//typedef complex<double> cd;
//#define f first
//#define s second
//#define input()                                                                \
//  ios_base::sync_with_stdio(0);                                                \
//  cin.tie(0);                                                                  \
//  cout.tie(0);
//#define eps 1e-9
//#define leni(x) sizeof(x) / sizeof(int)
//
//bool comp(pair<ll, ll> a, pair<ll, ll> b) {
//    return a.first < b.first;
//}
//
//int main() {
//    ll N, A, B;
//    cin >> N >> A >> B;
//
//    ll ans = 0;
//    vector<pll> cows(N);
//    for (ll i = 0; i < N; i++) {
//        cin >> cows[i].s >> cows[i].f;
//    }
//
//
//    unordered_map<ll, ll> cowCount;
//    for (auto& c : cows) {
//        cowCount[c.first] += c.second;
//    }
//
//    vector<int> ids;
//    for (auto& entry : cowCount) {
//        ids.push_back(entry.first);
//    }
//
//    sort(ids.begin(), ids.end());
//
//    for (ll id : ids) {
//        if (cowCount[id] == 0) continue;
//        if (A - id != id && cowCount.count(A - id)) {
//            ll pairs = min(cowCount[id], cowCount[A - id]);
//            ans += pairs;
//            cowCount[id] -= pairs;
//            cowCount[A - id] -= pairs;
//        }
//
//        if (B - id != id && cowCount.count(B - id)) {
//            ll pairs = min(cowCount[id], cowCount[B - id]);
//            ans += pairs;
//            cowCount[id] -= pairs;
//            cowCount[B - id] -= pairs;
//        }
//    }
//    for (ll id : ids) {
//        if (cowCount[id] == 0) continue;
//
//        if (A - id == id) {
//            ans += cowCount[id] / 2;
//            cowCount[id] %= 2;
//        }
//
//        if (B - id == id) {
//            ans += cowCount[id] / 2;
//            cowCount[id] %= 2;
//        }
//    }
//
//
//    cout << ans << endl;
//}



//#include <bits/stdc++.h>
//using namespace std;
//
//const int MAXN = 100000;
//
//int N, M;
//vector<int> p(MAXN + 1), d(MAXN + 1), e(MAXN + 1);
//vector<long long> maxEnjoyment(MAXN + 1);
//vector<int> runsAboveS[MAXN + 1];
//
//void preprocess() {
//    for (int i = 2; i <= N; i++) {
//        maxEnjoyment[i] = e[i] + maxEnjoyment[p[i]];
//        runsAboveS[i] = runsAboveS[p[i]];
//        if (d[i] > 0) runsAboveS[i].push_back(d[i]);
//    }
//}
//
//long long getMaxEnjoyment(int skill, int courage) {
//    long long bestEnjoyment = 0;
//    for (int i = 1; i <= N; i++) {
//        int count = 0;
//        for (int diff : runsAboveS[i]) {
//            if (diff > skill) count++;
//        }
//        if (count <= courage) {
//            bestEnjoyment = max(bestEnjoyment, maxEnjoyment[i]);
//        }
//    }
//    return bestEnjoyment;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    cin >> N;
//    for (int i = 2; i <= N; i++) {
//        cin >> p[i] >> d[i] >> e[i];
//    }
//
//    preprocess();
//
//    cin >> M;
//    while (M--) {
//        int s, c;
//        cin >> s >> c;
//        cout << getMaxEnjoyment(s, c) << '\n';
//    }
//
//    return 0;
//}