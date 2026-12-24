#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];
    int b[n];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0) {
                cin >> a[j];
            }
            else {
                cin >> b[j];
            }
        }
    }
    int answer = 0;
    bool moved[n + 1];
    for (int i = 0; i < n + 1; i++) { moved[i] = false; }
    int k = 0;
    for (int j = 0; j < n; j++) {
        while (moved[a[k]]) {
            k++;
        }
        if (b[j] == a[k]) {
            k++;
        }
        else {
            answer++;
            moved[b[j]] = true;
        }
    }
    cout << answer << endl;
}