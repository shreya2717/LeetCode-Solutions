class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        // freq[f] = number of items having factor f
        vector<long long> freq(n + 1, 0);
        long long m = LLONG_MAX;
        for (auto& it : items) {
            freq[it[0]]++;
            m = min(m, (long long)it[1]);
        }

        // mult[f] = number of items whose factor is a multiple of f (harmonic sum)
        vector<long long> mult(n + 1, 0);
        for (int f = 1; f <= n; f++) {
            for (int k = f; k <= n; k += f) mult[f] += freq[k];
        }

        // (price, c) where c = number of other items j with factor_i | factor_j
        vector<pair<long long, long long>> v;
        for (auto& it : items) {
            long long p = it[1];
            if (p < 2 * m) {
                long long c = mult[it[0]] - 1;
                if (c > 0) v.push_back({p, c});
            }
        }
        sort(v.begin(), v.end());

        long long rem = budget, ans = 0;
        for (auto& [p, c] : v) {
            if (p > rem) break;
            long long t = min(c, rem / p);
            rem -= t * p;
            ans += 2 * t;
        }
        ans += rem / m;
        return (int)ans;
    }
};