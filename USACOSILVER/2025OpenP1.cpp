#include <bits/stdc++.h>
using namespace std;

int popc(long long x) {
    return __builtin_popcountll(x);
}


bool findTwoNumbers(long long M, int K, long long& A, long long& B) {

    for (int i = 0; i < 32; i++) {
        long long a = (1LL << i);
        if (a <= M) {
            long long b = M - a;
            if ((popc(a) ^ popc(b)) == K) {
                A = a; B = b;
                return true;
            }
        }
    }

    for (int i = 0; i < 32; i++) {
        for (int j = i + 1; j < 32; j++) {
            long long a = (1LL << i) + (1LL << j);
            if (a <= M) {
                long long b = M - a;
                if ((popc(a) ^ popc(b)) == K) {
                    A = a; B = b;
                    return true;
                }
            }
        }
    }

    long long limit = min(M, 1000LL);
    for (long long a = 0; a <= limit; a++) {
        long long b = M - a;
        if ((popc(a) ^ popc(b)) == K) {
            A = a; B = b;
            return true;
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        long long M;
        int K;
        cin >> M >> K;

        long long base = ((long long)1 << K) - 1;
        if (M < base) {
            cout << -1 << "\n";
            continue;
        }

        if (popc(M) == K) {
            cout << 2 << "\n" << M << " " << 0 << "\n";
            continue;
        }

        long long x = base;
        long long R = M - x;

        if (R % 2 == 0) {
            cout << 3 << "\n" << x << " " << R / 2 << " " << R / 2 << "\n";
            continue;
        }

        long long A, B;
        if (findTwoNumbers(M, K, A, B)) {
            cout << 2 << "\n" << A << " " << B << "\n";
        }
        else {
            cout << -1 << "\n";
        }
    }

    return 0;
}