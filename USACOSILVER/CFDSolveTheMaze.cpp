#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0)
using namespace std;

void setIO(string filename) {
    freopen((filename + ".in").c_str(), "r", stdin);
    freopen((filename + ".out").c_str(), "w", stdout);
}

int n, m;
vector<string> arr;
vector<vector<int>> vis;

int dx[] = {0, 1, 0, -1};
int dy[] = {1, 0, -1, 0};

bool check(int x, int y) {
    return (x >= 0 && x < n && y >= 0 && y < m);
}

void floodfill(int i, int j) {
    if (!check(i, j) || arr[i][j] == '#' || vis[i][j]) {
        return;
    }
    vis[i][j] = 1;
    for (int k = 0; k < 4; k++) {
        int x = i + dx[k], y = j + dy[k];
        if (check(x, y) && !vis[x][y]) {
            floodfill(x, y);
        }
    }
}

void solution() {
    cin >> n >> m;
    arr.clear(); vis.clear();
    arr.resize(n);
    vis.resize(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<pair<int, int>> good;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] == 'B') {
                for (int k = 0; k < 4; k++) {
                    int x = i + dx[k], y = j + dy[k];
                    if (check(x, y)) {
                        if (arr[x][y] == 'G') {
                            cout << "No" << endl;
                            return;
                        }
                        if (arr[x][y] == '.') {
                            arr[x][y] = '#';
                        }
                    }
                }
            }
            if (arr[i][j] == 'G') {
                good.push_back({i, j});
            }
        }
    }
    floodfill(n - 1, m - 1);
    for (auto v : good) {
        if (!vis[v.first][v.second]) {
            cout << "No" << endl;
            return;
        }
    }
    cout << "Yes" << endl;
}

int main() {
    fast;
    int __; cin >> __;
    while (__--) {
        solution();
    }
    return 0;
}