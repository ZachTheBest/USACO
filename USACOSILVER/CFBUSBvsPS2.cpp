#include <algorithm>
#include <fstream>
#include <iostream>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <complex>
#include <vector>
using namespace std;
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template <class T> using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
// #define max(n, m) ((n>m)?n:m)
// #define min(n, m) ((n<m)?n:m)
#define f first
#define s second
#define input()                   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define eps 1e-9
#define leni(x) sizeof(x) / sizeof(int)
// #define cin fin
// #define cout fout

int main()
{
    ll a, b, c;
    cin >> a >> b >> c;

    ll m;
    cin >> m;
    vector<ll> usb;
    vector<ll> ps2;
    for (ll i = 0; i < m; i++)
    {
        ll a;
        string s;
        cin >> a >> s;
        if (s == "USB")
        {
            usb.push_back(a);
        }
        else
        {
            ps2.push_back(a);
        }
    }
    sort(usb.begin(), usb.end());
    sort(ps2.begin(), ps2.end());

    ll ans = 0;
    ll total = 0;
    ll p = 0;
    while (a-- && p < usb.size())
    {
        total += usb[p++];
        ans++;
    }
    ll q = 0;
    while (b-- && q < ps2.size())
    {
        total += ps2[q++];
        ans++;
    }

    while (c > 0 && (p < usb.size() || q < ps2.size()))
    {
        if (p >= usb.size())
        {
            total += ps2[q++];
        }
        else if (q >= ps2.size())
        {
            total += usb[p++];
        }
        else
        {
            if (usb[p] < ps2[q])
            {
                total += usb[p++];
            }
            else
            {
                total += ps2[q++];
            }
        }
        ans++;
        c--;
    }

    cout << ans << " " << total << endl;
    return 0;
}