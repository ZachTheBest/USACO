#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <valarray>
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
    freopen("odometer.in", "r", stdin);
    freopen("odometer.out", "w", stdout);

    long long X, Y;
    cin >> X >> Y;

    int result = 0;
    for (int sz = 3; sz <= 17; sz++) {
        for (int d0 = 0; d0 < 10; d0++) {
            string S(sz, '0' + d0);
            for (int d1 = 0; d1 < 10; d1++) {
                if (d0 == d1) continue;

                for (int i = 0; i < sz; i++) {
                    S[i] = '0' + d1;

                    long long num = atoll(S.c_str());
                    if (S[0] != '0' && X <= num && num <= Y) {
                        ++result;
                    }

                    S[i] = '0' + d0;
                }
            }
        }
    }
    cout << result << endl;
    return 0;
}