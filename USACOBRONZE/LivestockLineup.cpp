#include <iostream>
#include <string.h>
#include <random>
#include <fstream>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <iomanip>
#include <algorithm>
#include <math.h>
#include <cmath>
#include <vector>
#include <stack>
#include <queue>
#include <bitset>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <valarray>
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
// #define cin fin
// #define cout fout
#define fin cin
#define fout cout

vector<string> cows = { "Beatrice", "Belinda", "Bella", "Bessie", "Betsy", "Blue", "Buttercup", "Sue" };
vector<string> besideF, besideS;
int N;

int finding(string a)
{
    for (int i = 0; i < 8; i++)
        if (cows[i] == a)
            return i;
    return -1;
}

bool check(void)
{
    for (int i = 0; i < N; i++)
        if (abs(finding(besideF[i]) - finding(besideS[i])) != 1)
            return false;
    return true;
}

int main(void)
{
    freopen("lineup.in", "r", stdin);
    freopen("lineup.out", "w", stdout);
    cin >> N;
    string f, b, s;
    for (int i = 0; i < N; i++) {
        cin >> f;
        cin >> b;
        cin >> b;
        cin >> b;
        cin >> b;
        cin >> s;
        besideF.push_back(f);
        besideS.push_back(s);
    }
    do {
        if (check()) {
            for (int i = 0; i < 8; i++)
                cout << cows[i] << "\n";
            break;
        }
    } while (next_permutation(cows.begin(), cows.end()));
}