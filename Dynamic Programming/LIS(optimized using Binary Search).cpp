// Only for onsite

int lis(vector<int> const& a) { // O(n log n)
    vector<int> tail;
    for (int x : a) {
        // Use upper_bound for longest non-decreasing
        auto it = lower_bound(tail.begin(), tail.end(), x);

        if (it == tail.end()) {
            tail.push_back(x);
        }
        else *it = x;
    }
    
    return tail.size();
}

