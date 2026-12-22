// Final one

#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct SegTree { // 1-indexed
    struct Node {
        int gcd = 0;
        int mn = INT_MAX;
        int cnt = 0;
    };

    int n;
    vector<Node> tree;

    SegTree(int sz) {
        n = sz;
        tree.resize(4 * n + 5);
    }

    Node merge(Node left, Node right) {
        Node res;

        res.gcd = __gcd(left.gcd, right.gcd);
        res.mn = min(left.mn, right.mn);

        if(left.mn == right.mn) {
            res.cnt = left.cnt + right.cnt;
        }
        else if(left.mn < right.mn) {
            res.cnt = left.cnt;
        }
        else {
            res.cnt = right.cnt;
        }

        return res;
    }

    void build(int node, int l, int r, const vector<int> &a) {
        if(l == r) {
            tree[node] = {a[l], a[l], 1};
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
            tree[node] = {val, val, 1};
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
            return {0, INT_MAX, 0};
        }

        if(l >= ql && r <= qr) {
            return tree[node];
        }

        int mid = (l + r) / 2;

        Node left = query(2 * node, l, mid, ql, qr);
        Node right = query(2 * node + 1, mid + 1, r, ql, qr);

        return merge(left, right);
    }

    void build(const vector<int>& a) {
        build(1, 1, n, a);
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

    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    SegTree st(n);
    st.build(1, 1, n, a);

    // Update position 2 to value 10
    st.update(2, 10);

    // Query range [1, 4]
    auto res = st.query(1, 4);

    cout << res.gcd << '\n';
    cout << res.mn << '\n';
    cout << res.cnt << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}
