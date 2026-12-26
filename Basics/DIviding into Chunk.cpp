// https://codeforces.com/contest/2300/problem/A

#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int cntB = count(s.begin(), s.end(), 'B');

    int ans = 0, cnt = 1;
    for(int i = 1; i < n; i++) {
        while(i < n && s[i] == s[i - 1] && s[i] == 'R') {
            cnt++;
            i++;
        }
        ans += cnt / 2;
        cnt = 1;
    }

    cout << ans + cntB << '\n';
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
