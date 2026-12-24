#include <bits/stdc++.h>
using namespace std;

// Compute popcount using built-in GCC/Clang function:
int popc(long long x) {
    return __builtin_popcountll(x);
}

// Try to find two numbers a and b such that
//   a + b = M
//   popcount(a) XOR popcount(b) = K
// We do a small search among powers of 2 and small combos.
bool findTwoNumbers(long long M, int K, long long& A, long long& B) {
    // 1) Try powers of 2 up to 2^31 (but also limited by M)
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
    // 2) Try sums of two distinct powers of 2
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
    // 3) Small brute force up to 1000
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

        // 1) Necessary condition: minimal integer with popcount(K) is (1<<K)-1.
        long long base = ((long long)1 << K) - 1;  // e.g. K=3 -> base=7
        if (M < base) {
            // Impossible if we can't even afford the smallest integer with popcount=K.
            cout << -1 << "\n";
            continue;
        }

        // 2) If popcount(M) == K, we can use a 2-element solution [M, 0].
        //    (Or a 1-element [M], but using 2 matches sample style with multiple elements.)
        if (popc(M) == K) {
            cout << 2 << "\n" << M << " " << 0 << "\n";
            continue;
        }

        // 3) Otherwise, reserve x = (1<<K)-1 (popcount(x) = K).
        //    Let R = M - x.
        long long x = base;
        long long R = M - x;  // This must be >= 0 by earlier check.

        // 3a) If R is even, we can do [x, R/2, R/2].
        //     popcount(R/2) XOR popcount(R/2) = 0, so total XOR = K.
        if (R % 2 == 0) {
            cout << 3 << "\n" << x << " " << R / 2 << " " << R / 2 << "\n";
            continue;
        }

        // 3b) If R is odd, try to find a 2-element solution [a, b] with a+b=M
        //     and popcount(a) XOR popcount(b) = K.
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



#include <bits/stdc++.h>
using namespace std;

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

        if (__builtin_popcountll(M) == K) {
            cout << 2 << "\n" << M << " " << 0 << "\n";
            continue;
        }

        if (M >= 10) {
            long long B = M - 10;
            if (__builtin_popcountll(B) == (1 ^ K)) {
                cout << 3 << "\n" << 3 << " " << B << " " << 7 << "\n";
                continue;
            }
        }

        long long x = base;
        long long R = M - x;
        if (R % 2 == 0) {
            cout << 3 << "\n" << x << " " << (R / 2) << " " << (R / 2) << "\n";
            continue;
        }

        long long solA = -1, solB = -1;
        for (int i = 0; i < 32; i++) {
            long long a = (1LL << i);
            if (a <= M) {
                long long b = M - a;
                if ((__builtin_popcountll(a) ^ __builtin_popcountll(b)) == K) {
                    solA = a; solB = b;
                    break;
                }
            }
        }
        if (solA != -1) {
            cout << 2 << "\n" << solA << " " << solB << "\n";
        }
        else {
            cout << -1 << "\n";
        }
    }
    return 0;
}
