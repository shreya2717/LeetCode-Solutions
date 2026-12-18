class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> a(n + 1, 0);
        vector<long long> b(n + 1, 0);

        for (int i = 0; i < n; i++) {
            a[i + 1] = a[i] + nums[i];
            b[i + 1] = b[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long curr = a[i] * (b[i] - b[j]);
                curr += 1LL * k * (b[n] - b[j]);

                dp[i] = min(dp[i], dp[j] + curr);
            }
        }

        return dp[n];
    }
};