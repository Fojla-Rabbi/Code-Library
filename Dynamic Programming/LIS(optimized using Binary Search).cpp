// Only for onsite

int LIS(vector<int>& a) { // O(n log n)
    vector<int> dp;

    for(int x : a) {
        int idx = lower_bound(dp.begin(), dp.end(), x) - dp.begin();

        if(idx == dp.size()) {
            dp.push_back(x);
        }
        else {
            dp[idx] = x;
        }
    }

    return dp.size();
}

