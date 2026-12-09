#include<bits/stdc++.h>
using namespace std;
#define ll long long

using point = pair<ll, ll>;

ll cross(point a, point b, point c) {
    return (b.first - a.first) * (c.second - a.second) -
            (b.second - a.second) * (c.first - a.first);
}

vector<point> convexhull(vector<point> p) {
    sort(p.begin(), p.end());
    p.erase(unique(p.begin(), p.end()), p.end());

    int n = p.size();
    if(n <= 1) return p;

    vector<point> lower, upper;
    
    // Building lower hull
    for(int i = 0; i < n; i++) {
        while(lower.size() >= 2 && 
            cross(lower[lower.size() - 2], lower.back(), p[i]) <= 0) {
            lower.pop_back();
        }

        lower.push_back(p[i]);
    }

    // Building upper hull
    for(int i = n - 1; i >= 0; i--) {
        while(upper.size() >= 2 && 
            cross(upper[upper.size() - 2], upper.back(), p[i]) <= 0) {
            upper.pop_back();
        }

        upper.push_back(p[i]);
    }
    
    // Removing duplicate endpoints
    lower.pop_back();
    upper.pop_back();

    lower.insert(lower.end(), upper.begin(), upper.end());

    return lower;
}

void solve() {
    int n;
    cin >> n;

    vector<point> p(n);
    for(int i = 0; i < n; i++) {
        cin >> p[i].first >> p[i].second;
    }

    vector<point> hull = convexhull(p);
    
    // When all are collinear
    // But it's always a better practice to use it by default
    sort(hull.begin(), hull.end());
    hull.erase(unique(hull.begin(), hull.end()), hull.end());

    cout << hull.size() << '\n';

    for(auto [x, y] : hull) {
        cout << x << " " << y << '\n';
    } 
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

// https://chatgpt.com/s/t_6b183e93bb20819195fe74b3f2702ae7
// https://chatgpt.com/s/t_6b184cbf53cc819188783925737af390
// https://chatgpt.com/s/t_6b191bc264f88191a5b53a381e4e0234
