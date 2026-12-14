// https://codeforces.com/contest/2293/problem/A

#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;
    cin >> n;

    n++;

    string s;
    cin >> s;

    int ans = 0;
    int cnt = 1;

    // The easiest way to divide a string into chunks
    for(int i = 1; i < n; i++) {
        if(s[i - 1] == s[i]) cnt++;
        else {
            if(cnt >= 2) ans++;
            cnt = 1;
        }
    }

    if(cnt >= 2) ans++;

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    
    while(t--) {
        solve();
    }

    return 0;
}
