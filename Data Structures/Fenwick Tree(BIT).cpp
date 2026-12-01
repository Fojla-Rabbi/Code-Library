#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct BIT { // 1 indexed
    int n;
    vector<ll> bit;

    BIT(int n) {
        this->n = n;
        bit.assign(n + 1, 0);
    }

    void update(int i, ll val) {
        while(i <= n) {
            bit[i] += val;
            i += (i & -i);
        }
    }

    ll query(int i) {
        ll sum = 0;

        while(i > 0) {
            sum += bit[i];
            i -= (i & -i);
        }

        return sum;
    }

    ll query(int l, int r) {
        return query(r) - query(l - 1);
    }
};

void solve() {
    int n;
    cin >> n;

    BIT ft(n);

    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        ft.update(i, a[i]); // Building BIT
    }

    cout << ft.query(1, 5) << '\n';

    ft.update(3, 4);

    cout << ft.query(1, 5) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    
    while(t--) {
        solve();
    }

    return 0;
}
