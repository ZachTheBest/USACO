#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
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
//#define max(n, m) ((n>m)?n:m)
//#define min(n, m) ((n<m)?n:m)
#define f first
#define s first
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout
int main() {
	freopen("trapped.in", "r", stdin);
	freopen("trapped.out", "w", stdout);
	int n;
	cin >> n;
	pair<int, int> bales[n];
	int ans = 0;
	bool check = true;

	for (int i = 0; i < n; i++) {
		cin >> bales[i].first >> bales[i].second;
	}
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			if (bales[j].second < bales[i].second) {
				int temp = bales[i].second;
				bales[i].second = bales[j].second;
				bales[j].second = temp;
				int temp2 = bales[i].first;
				bales[i].first = bales[j].first;
				bales[j].first = temp2;
			}
		}
	}

	for (int i = 0; i < n - 1; i++) {
		int total_distance = bales[i + 1].second - bales[i].second;
		int right = i + 1;
		int left = i;
		while (left >= 0 && right <= n - 1) {
			bool broke = false;
			int distance = bales[right].second - bales[left].second;
			if (distance > bales[right].first) {
				right++;
				broke = true;
			}
			if (distance > bales[left].first) {
				left--;
				broke = true;
			}
			if (broke == false) {
				break;
			}
		}
		if (left >= 0 && right <= n - 1) {
			ans += total_distance;
		}
	}
	cout << ans;
}