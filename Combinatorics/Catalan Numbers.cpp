#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll N = 400005, m = 1e9 + 7;

ll fact[N], invfact[N];

ll binpow(ll a, ll b) {
    ll res = 1;

    while(b > 0) {
        if(b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }

    return res;
}

void precompute() {
    fact[0] = 1;

    for(int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    invfact[N - 1] = binpow(fact[N - 1], MOD - 2);

    for(int i = N - 2; i >= 0; i--) {
        invfact[i] = invfact[i + 1] * (i + 1) % MOD;
    }
}

ll catalan(int n) {
    ll ans = fact[2 * n];
    ans = ans * invfact[n] % MOD;
    ans = ans * invfact[n + 1] % MOD;

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    precompute();

    int n;
    cin >> n;

    cout << catalan(n) << '\n';
    return 0;
}
