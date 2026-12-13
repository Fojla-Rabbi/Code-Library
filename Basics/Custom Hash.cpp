// Final one

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }

    size_t operator()(const pair<int, int>& p) const {
        uint64_t x = (uint64_t(uint32_t(p.first)) << 32) |
                     uint32_t(p.second);

        return (*this)(x);
    }
};

unordered_map<pair<int, int>, int, custom_hash> mp;
mp.max_load_factor(0.7);
mp.reserve(n);

// this will work for all like pair, long long, int and unordered map, set
// and all operations will now be done at O(1)..(even for the larger value)
// O(log (min(a, b)))

// Usage

// unordered_map<int, int, custom_hash> mp1;

// unordered_map<ll, int, custom_hash> mp2;

// unordered_map<pair<int, int>, int, custom_hash> mp3;

// unordered_set<int, custom_hash> st1;

// unordered_set<ll, custom_hash> st2;

// unordered_set<pair<int, int>, custom_hash> st3;

/// https://codeforces.com/gym/103081/problem/K
/// https://chatgpt.com/s/t_6b0ba3a2189c8191b7238ee127636080
/// https://chatgpt.com/s/t_6b0ba7dee1c481918c4f058c9ee768f8

