#include <bits/stdc++.h>
using namespace std;

static const int MAXN = 1000; // OK up to ~1000; if bigger, need advanced DS

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> p(N + 1), d(N + 1), e(N + 1);
    p[1] = 0;
    d[1] = 0;
    e[1] = 0;

    for (int i = 2; i <= N; i++) {
        cin >> p[i] >> d[i] >> e[i];
    }

    vector<long long> maxEnjoyment(N + 1, 0LL);
    maxEnjoyment[1] = 0LL;
    for (int i = 2; i <= N; i++) {
        maxEnjoyment[i] = e[i] + maxEnjoyment[p[i]];
    }

    vector<vector<int>> pathDiff(N + 1);
    for (int i = 1; i <= N; i++) {
        vector<int> diffs;
        int cur = i;
        while (cur > 0) {
            if (cur != 1) {
                diffs.push_back(d[cur]);
            }
            cur = p[cur];
        }
        sort(diffs.begin(), diffs.end());
        pathDiff[i] = move(diffs);
    }

    int M;
    cin >> M;
    while (M--) {
        int skill, courage;
        cin >> skill >> courage;

        long long ans = 0;
        for (int i = 1; i <= N; i++) {
            auto it = std::upper_bound(pathDiff[i].begin(), pathDiff[i].end(), skill);
            int cntAbove = pathDiff[i].size() - int(it - pathDiff[i].begin());

            if (cntAbove <= courage) {
                ans = max(ans, maxEnjoyment[i]);
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
