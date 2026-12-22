#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll N = 400005, m = 1e9 + 7;

ll fact[N], invfact[N];

ll binpow(ll a, ll b) {
    ll res = 1;
    while(b > 0) {
        if(b & 1) {
            res = res * a % m;
        }
        a = a * a % m;
        b >>= 1;
    }

    return res;
}

ll mod_inverse(int a) {
    return binpow(a, m - 2);
}

void precompute() {
    fact[0] = 1;
    for(int i = 1; i < N; i++) {
        fact[i] = fact[i - 1] * i % m;
    }

    invfact[N - 1] = mod_inverse(fact[N - 1]);

    for(int i = N - 2; i >= 0; i--) {
        invfact[i] = invfact[i + 1] * (i + 1) % m;
    }
}

ll catalan(int n) {
    ll ans = fact[2 * n];
    ans = ans * invfact[n] % m;
    ans = ans * invfact[n + 1] % m;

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
