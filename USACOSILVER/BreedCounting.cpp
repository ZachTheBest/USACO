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
	freopen("bcount.in", "r", stdin);
	freopen("bcount.out", "w", stdout);
	int n, q;
	cin >> n >> q;

	int H[n + 1];
	int G[n + 1];
	int J[n + 1];
	H[0] = 0;
	G[0] = 0;
	J[0] = 0;

	for (int i = 1; i <= n; i++) {
		int a;
		cin >> a;
		if (a == 1) {
			H[i] = H[i - 1] + 1;
			G[i] = G[i - 1];
			J[i] = J[i - 1];
		}
		else if (a == 2) {
			H[i] = H[i - 1];
			G[i] = G[i - 1] + 1;
			J[i] = J[i - 1];
		}
		else {
			H[i] = H[i - 1];
			G[i] = G[i - 1];
			J[i] = J[i - 1] + 1;
		}
	}
	for (int i = 1; i <= q; i++) {
		int a, b;
		cin >> a >> b;
		cout << H[b] - H[a - 1] << " " << G[b] - G[a - 1] << " " << J[b] - J[a - 1] << "\n";
	}
}

/*
#include <algorithm>
#include <cmath>
#include <complex>
#include <fstream>
#include <iostream>
#include <map>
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

int main() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    ll n, q;
    cin >> n >> q;

    ll one[n + 2];
    ll two[n + 2];
    ll three[n + 2];
    for (ll i = 0; i < n + 2; i++) {
        one[i] = 0;
        two[i] = 0;
        three[i] = 0;
    }

    ll breed[n];
    for (int i = 0; i < n; i++) {
        cin >> breed[i];
    }

    for (int i = 1; i <= n; i++) {
        if (breed[i - 1] == 1) {
            one[i] = one[i - 1] + 1;
            two[i] = two[i - 1];
            three[i] = three[i - 1];
        }
        else if (breed[i - 1] == 2) {
            two[i] = two[i - 1] + 1;
            one[i] = one[i - 1];
            three[i] = three[i - 1];
        }
        else {
            three[i] = three[i - 1] + 1;
            one[i] = one[i - 1];
            two[i] = two[i - 1];
        }
    }

    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;

        cout << one[b] - one[a - 1] << " " << two[b] - two[a - 1] << " " << three[b] - three[a - 1] << "\n";
    }
}
*/

