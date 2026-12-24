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
//	freopen("lifeguards.in", "r", stdin);
//	freopen("lifeguards.out", "w", stdout);
//	int n;
//	cin >> n;
//
//	pii s[n];
//	pii arr[n * 2];
//	int ans = 0;
//	for (int i = 0; i < n * 2; i += 2) {
//		cin >> s[i / 2].f >> s[i / 2].s;
//		arr[i] = pii(s[i / 2].f, 1);
//		arr[i + 1] = pii(s[i / 2].s, -1);
//	}
//
//	sort(arr, arr + (n * 2));
//	sort(s, s + n);
//
//	int counter = 0;
//	vector<int> overlap;
//	bool con = false;
//
//	for (int i = 0; i < n * 2; i++) {
//		if (i != 0 && counter == 0) {
//			ans = arr[i].f;
//			break;
//		}
//		if (counter >= 2 && con == false) {
//			overlap.push_back(arr[i].f);
//			con = true;
//		}
//		else {
//			con = false;
//		}
//		counter += arr[i].s;
//	}
//	if (ans == 0) {
//		int counter1 = 0;
//		for (int i = 0; i < n; i++) {
//			if (s[i].f == overlap[counter1]) {
//				if (s[i - 1].s >= s[i].s) {
//					ans = arr[n * 2 - 1].f;
//					break;
//				}
//			}
//		}
//	}
//	if (ans == 0) {
//		if (arr[n * 2 - 2].s == -1) {
//			ans = arr[n * 2 - 3].f;
//		}
//		ans = arr[n * 2 - 2].f;
//	}
//	cout << ans << endl;
//}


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
    freopen("lifeguards.in", "r", stdin);
	freopen("lifeguards.out", "w", stdout);
    int ans = 0;
    int n;
    cin >> n;

    vector<plll> arr;
    for (int i = 0; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        arr.push_back(make_pair(make_pair(a, 1), i));
        arr.push_back(make_pair(make_pair(b, -1), i));
    }

    sort(arr.begin(), arr.end());

    vector<int> alone;
    int counter = 0;
    for (int i = 0; i < arr.size(); i++) {
        counter += arr[i].f.s;
        if (counter == 1) {
            alone.push_back(arr[i].s);
        }
        if (counter == 0 && i != arr.size() - 1) {
            ans = arr[i].f.f;
            break;
        }
    }

    if (ans == 0) {
        if (alone.size() != arr.size() / 2) {
            ans = arr[arr.size() - 1].f.f;
        }
        else {
            ans = arr[arr.size() - 2].f.f;
        }
    }

    cout << ans << endl;
}