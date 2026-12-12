#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 1005;

int n;
vector<int> a;
int dp[N][N];

// Returns lis length starting from index i to n with
// previous element at index prev
// prev oi element ta e actually decide korbe i to n lcs ki hobe

int lis(int i, int prev) {
    if(i > n) return 0;

    if(dp[i][prev] != -1) {
        return dp[i][prev];
    }
    
    int take = -1e9;
    if(a[i] > a[prev]) {
        take = 1 + lis(i + 1, i);
    }

    int skip = lis(i + 1, prev);

    return dp[i][prev] = max(take, skip);
}

void solve() {
    cin >> n;

    a.resize(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    memset(dp, -1, sizeof(dp));

    cout << lis(1, 0) << '\n';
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
