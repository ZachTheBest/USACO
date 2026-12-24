//#include <algorithm>
//#include <fstream>
//#include <iostream>
//#include <set>
//#include <map>
//#include <unordered_map>
//#include <unordered_set>
//#include <complex>
//#include <vector>
//#include <cmath>
//using namespace std;
////#include <ext/pb_ds/assoc_container.hpp>
////#include <ext/pb_ds/tree_policy.hpp>
////using namespace __gnu_pbds;
////template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
//#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//#define eps 1e-9
//#define leni(x) sizeof(x)/sizeof(int)
//
//int main() {
//	int t;
//	cin >> t;
//
//	for (int i = 0; i < t; i++) {
//		ll n, m;
//		cin >> n >> m;
//
//		ll arr[n];
//		for (ll j = 0; j < n; j++) {
//			cin >> arr[j];
//		}
//
//		sort(arr, arr + n);
//		ll ans = 0;
//
//		ll mod[n];
//
//		ll sum = 0;
//		for (ll j = 0; j < n; j++) {
//			if (arr[j] % m < abs(m - (arr[j] % m))) {
//				sum += arr[j] % m;
//				mod[j] = arr[j] % m;
//			}
//			else {
//				sum += abs(m - (arr[j] % m));
//				mod[j] = abs(m - (arr[j] % m));
//			}
//			//  cout << sum << endl;
//		}
//		double average = (double)sum / n;
//		// 		cout << average << endl;
//		sort(mod, mod + n);
//
//		int x = 0;
//		if (average <= arr[0]) {
//			x = 0;
//		}
//		else if (average >= arr[n - 1]) {
//			x = n - 1;
//		}
//		else {
//			for (ll j = 0; j < n - 1; j++) {
//				if (mod[j] <= average && average <= mod[j + 1]) {
//					if (average - mod[j] < mod[j + 1] - average) {
//						x = j;
//					}
//					else {
//						x = j + 1;
//					}
//				}
//			}
//		}
//
//		for (ll j = 0; j < n; j++) {
//			if ((arr[j] - arr[x]) % m != 0) {
//				ans += abs((arr[j] - arr[x]) - round((double)(arr[j] - arr[x]) / m) * m);
//			}
//		}
//
//
//		// 		for(ll j = 0; j < n; j++){
//		// 			ll counter = 0;
//		// 			for(ll k = 0; k < n; k++){
//		// 				if((arr[k] - arr[j]) % m != 0){
//		// 					counter += abs((arr[k] - arr[j]) - round((double)(arr[k] - arr[j]) / m) * m) ;
//		// 				}
//		// 			}
//		// 			ans = min(ans, counter);
//		// 		}
//		cout << ans << endl;
//	}
//}
//

#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
#include <cmath>
using namespace std;
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)

int main() {
	int t;
	cin >> t;

	for (int i = 0; i < t; i++) {
		ll n, m;
		cin >> n >> m;

		ll arr[n];
		for (ll j = 0; j < n; j++) {
			cin >> arr[j];
		}

		sort(arr, arr + n);
		ll ans = 100000000000;


		for (ll j = 0; j < n; j++) {
			ll counter = 0;
			for (ll k = 0; k < n; k++) {
				if ((arr[k] - arr[j]) % m != 0) {
					counter += abs((arr[k] - arr[j]) - round((double)(arr[k] - arr[j]) / m) * m);
				}
			}
			ans = min(ans, counter);
		}
		cout << ans << endl;
	}
}