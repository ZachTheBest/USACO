#include <algorithm>
#include <complex>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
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
//#define max(n, m) ((n>m)?n:m)
//#define min(n, m) ((n<m)?n:m)
#define f first
#define s first
#define input()                                                                \
  ios_base::sync_with_stdio(0);                                                \
  cin.tie(0);                                                                  \
  cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)
//#define cin fin
//#define cout fout

int main() {
    int n;
    cin >> n;
    char S[n + 2];
    string a;
    cin >> a;
    vector<int> ans;

    for (int i = 1; i <= n; i++) {
        S[i] = a.at(i - 1);
    }
    S[0] = 'A';
    S[n + 1] = 'A';
    ans.push_back(0);
    for (int i = 1; i <= n; i++) {
        if (S[i] == S[i + 1] && S[i] != 'F') {
            for (int j = 0; j < ans.size(); j++) {
                ans.at(j)++;
            }
        }
        if (S[i] == 'F') {
            // cout << "aaa";
            if (S[i + 1] == 'F' && S[i - 1] == 'F') {
                ans.push_back(ans.at(ans.size() - 1));
                ans.push_back(ans.at(ans.size() - 3));
                ans.push_back(ans.at(ans.size() - 4));
            }
            else {
                ans.push_back(ans.at(ans.size() - 1));
            }

            if (S[i + 1] == 'B') {
                ans.at(ans.size() - 2)++;
            }
            else if (S[i + 1] == 'E') {
                ans.at(ans.size() - 1)++;
            }
            if (S[i - 1] == 'B') {
                ans.at(ans.size() - 2)++;
            }
            else if (S[i - 1] == 'E') {
                ans.at(ans.size() - 1)++;
            }
            if (S[i + 1] == 'F' && S[i - 1] == 'F') {
                ans.push_back(ans.at(ans.size() - 1));
                ans.push_back(ans.at(ans.size() - 3));
            }
        }
    }
    sort(ans.begin(), ans.end());
    ans.erase(unique(ans.begin(), ans.end()), ans.end());
    cout << ans.size() << "\n";
    for (int i = 0; i < ans.size(); i++) {
        cout << ans.at(i) << "\n";
    }
}