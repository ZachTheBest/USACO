#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <map>
#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
#include <cmath>
#include <stack>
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
		int n;
		cin >> n;

		vector<int> a;
		vector<int> save;
		int change = 0;
		int original = 0;
		for (int j = 0; j < n; j++) {
			int c;
			cin >> c;
			a.push_back(c);
			save.push_back(c);
		}

		sort(save.begin(), save.end(), greater<int>());
		for (int j = 0; j < n; j++) {
			if (a[j] != save[j]) {
				change = j;
				break;
			}
		}
		for (int j = n - 1; j >= 0; j--) {
			if (a[j] == save[change]) {
				original = j;
				break;
			}
		}
		a.push_back(0);
		a.insert(a.begin() + change, save[change]);
		a.erase(a.begin() + original + 1);
		a.pop_back();

		stack<int> st;
		for (int num : a) {
			while (!st.empty() && num > st.top()) {
				st.pop();
			}
			st.push(num);
		}
		vector<int> result;
		while (!st.empty()) {
			result.push_back(st.top());
			st.pop();
		}
		reverse(result.begin(), result.end());

		for (int i = 0; i < result.size(); i++) {
			if (i == result.size() - 1) {
				cout << result[i];
			}
			else {
				cout << result[i] << " ";
			}
		}
		cout << endl;
	}
}