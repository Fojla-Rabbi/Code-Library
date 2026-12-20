// nCk using recurrence
// O(n^2) but effective when mod is not prime
const int N = 2005, m = 1e9 + 7;

ll C[N][N];

void precompute() {
    for(int n = 0; n < N; n++) {
        C[n][0] = 1;

        for(int k = 1; k <= n; k++) {
            C[n][k] = (C[n - 1][k - 1] + C[n - 1][k]) % m;
        }
    }
}
