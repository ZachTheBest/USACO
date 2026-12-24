#include <algorithm>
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
#define s second
#define input() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x)/sizeof(int)
//#define cin fin
//#define cout fout

int main() {
	int flat_num;
	cin >> flat_num;
	vector<char> flats(flat_num);
	unordered_set<char> types;
	for (char &p : flats) {
		cin >> p;
		types.insert(p);
	}

	int shortest_interval = INT32_MAX;
	unordered_map<char, int> curr_pokemon;
	int closest_left = 0;
	for (int right = 0; right < flat_num; right++) {
		curr_pokemon[flats[right]]++;
		while (closest_left + 1 <= right && curr_pokemon.count(flats[closest_left]) &&
		       curr_pokemon[flats[closest_left]] > 1) {
			curr_pokemon[flats[closest_left]]--;
			closest_left++;
		}
		if (curr_pokemon.size() == types.size()) {
			shortest_interval = min(shortest_interval, right - closest_left + 1);
		}
	}
	cout << shortest_interval << endl;
}