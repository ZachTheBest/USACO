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

using namespace std;

int num[256][2];

int main() {
    freopen("geteven.in", "r", stdin);
    freopen("geteven.out", "w", stdout);

    int N;
    cin >> N;

    for (int i = 0; i < N; i++) {
        char letter;
        int val;
        cin >> letter >> val;

        if (val % 2 == 0) {
            num[letter][0]++;
        }
        else {
            num[letter][1]++;
        }
    }

    int result = 0;

    for (int B = 0; B < 2; B++)
        for (int E = 0; E < 2; E++)
            for (int S = 0; S < 2; S++)
                for (int I = 0; I < 2; I++)
                    for (int G = 0; G < 2; G++)
                        for (int O = 0; O < 2; O++)
                            for (int M = 0; M < 2; M++) {
                                if ((B + E + S + S + I + E) * (G + O + E + S) * (M + O + O) % 2 == 0) {
                                    result += num['B'][B] * num['E'][E] * num['S'][S] * num['I'][I] * num['G'][G] * num['O'][O] * num['M'][M];
                                }
                            }
    cout << result << endl;
}