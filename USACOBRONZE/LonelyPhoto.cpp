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

int main() {
    int n;
    string s;
    cin >> n >> s;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        int lhs = 0;
        if (i > 0 && s[i - 1] != s[i]) {
            lhs++;
            for (int k = i - 2; k >= 0 && s[k] == s[i - 1]; k--) lhs++;
        }
        int rhs = 0;
        if (i + 1 < n && s[i + 1] != s[i]) {
            rhs++;
            for (int k = i + 2; k < n && s[k] == s[i + 1]; k++) rhs++;
        }
        ans += lhs * rhs + max(lhs - 1, 0) + max(rhs - 1, 0);
    }
    cout << lhs << "\n";
    cout << rhs << "\n";
    cout << ans << endl;
}