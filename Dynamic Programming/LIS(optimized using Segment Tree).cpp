// More intuitive than binary searched one

#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct SegTree { // 1-indexed
    struct Node {
        int mx = 0;
    };

    int n;
    vector<Node> tree;

    SegTree(int sz) {
        n = sz;
        tree.resize(4 * n + 5);
    }

    Node merge(Node left, Node right) {
        Node res;
        res.mx = max(left.mx, right.mx);

        return res;
    }

    void build(int node, int l, int r, const vector<int> &a) {
        if(l == r) {
            tree[node] = {a[l]};
            return;
        }

        int mid = (l + r) / 2;

        build(2 * node, l, mid, a);
        build(2 * node + 1, mid + 1, r, a);

        tree[node] = merge(tree[2 * node],
                           tree[2 * node + 1]);
    }

    void update(int node, int l, int r, int pos, int val) {
        if(l == r) {
            tree[node] = {val};
            return;
        }

        int mid = (l + r) / 2;

        if(pos <= mid) {
            update(2 * node, l, mid, pos, val);
        }
        else {
            update(2 * node + 1, mid + 1, r, pos, val);
        }

        tree[node] = merge(tree[2 * node],
                           tree[2 * node + 1]);
    }

    Node query(int node, int l, int r, int ql, int qr) {
        if(l > qr || r < ql) {
            return {0};
        }

        if(l >= ql && r <= qr) {
            return tree[node];
        }

        int mid = (l + r) / 2;

        Node left = query(2 * node, l, mid, ql, qr);
        Node right = query(2 * node + 1, mid + 1, r, ql, qr);

        return merge(left, right);
    }

    void update(int pos, int val) {
        update(1, 1, n, pos, val);
    }

    Node query(int l, int r) {
        return query(1, 1, n, l, r);
    }
};

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> com = a;
    sort(com.begin(), com.end());

    com.erase(unique(com.begin(), com.end()), com.end());

    for(int i = 0; i < n; i++) {
        a[i] = lower_bound(com.begin(), com.end(), a[i]) - com.begin() + 1;
    }
    
    SegTree st(n);

    vector<int> dp(n, 1);
    // dp[i] = LIS ends at i (with value a[i])

    for(int i = 0; i < n; i++) {
        auto res = st.query(1, a[i] - 1);
        int mx = res.mx;

        dp[i] = max(dp[i], mx + 1);

        st.update(a[i], dp[i]);
    }

    int len = *max_element(dp.begin(), dp.end());
    cout << len << '\n';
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

