#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll N = 1e6 + 5, m = 1e9 + 7;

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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
  
    cout << binpow(1e8 + 9, 1e18);
    return 0;
}
