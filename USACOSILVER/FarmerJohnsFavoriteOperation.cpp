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

int main(){
	int T; cin >> T;
	while(T--){	
		int n, m; cin >> n >> m; 
		vector<int> a(n);
		for(int& i: a){
			cin >> i;
			i %= m;
		}
		sort(a.begin(), a.end());
		vector<ll> b;
		for(int i = 0; i < n; i++) b.push_back(a[i]);
		for(int i = 0; i < n; i++) b.push_back(a[i] + m);
		
		int N = (int) b.size();
		vector<ll> p(N);
		p[0] = b[0];
		for(int i = 1; i < N; i++) p[i] = p[i-1] + b[i];
		
		ll ans = 1e18;
		for(int i = 0; i < N; i++){
			if(b[i] - m / 2 >= 0 && b[i] + (m - 1) / 2 < 2 * m){
				auto lower = lower_bound(b.begin(), b.end(), b[i] - m / 2) - b.begin();
				ll lower_sum = (i == 0 ? 0 : p[i - 1]) - (lower - 1 < 0 ? 0 : p[lower - 1]);
				ll lower_cnt = i - lower;
				
				auto upper = upper_bound(b.begin(), b.end(), b[i] + (m - 1) / 2) - b.begin();
				ll upper_sum = p[upper - 1] - p[i];
				ll upper_cnt = upper - 1 - i;

				ll res = (lower_cnt * b[i] - lower_sum) + (upper_sum - upper_cnt * b[i]);
				ans = min(ans, res);
			}
		}
		cout << ans << endl;
	}
}

// int main() {
//     ll t;
//     cin >> t;

//     while(t--){
//         ll n, m;
//         cin >> n >> m;

//         ll val = 0;
//         vector<ll> arr(n);
//         for(ll i = 0; i < n; i++){
//             cin >> arr[i];
//         }

//         vector<ll> diff(m);
//         for(ll i = 0; i < n; i++){
//             if(arr[i] % m <= m - (arr[i] % m)){
//                 diff[i] = arr[i] % m;
//             } else {
//                 diff[i] = arr[i] % m - m;
//             }
//         }

//         for(ll i = 0; i < n; i++){
//             val += diff[i];
//         }
//         val = val / n;

//         auto closest_it = min_element(arr.begin(), arr.end(), [&](ll a, ll b) {
//             return abs(a - val) < abs(b - val);
//         });

//         ll ans = 0;
//         for(ll i = 0; i < n; i++){
//             if(diff[i] < 0){
//                 ans += *closest_it + abs(diff[i]);
//             } else {
//                 ans += abs(*closest_it - diff[i]);
//             }
//         }
//         cout << ans << "\n";
//     }
// }