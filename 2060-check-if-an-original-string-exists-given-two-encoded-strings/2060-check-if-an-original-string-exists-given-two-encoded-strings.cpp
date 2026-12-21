class Solution {
public:
    string a, b;
    int dp[41][41][2001];

    bool dfs(int i, int j, int diff) {
        if (i == a.size() && j == b.size())
            return diff == 0;

        int &ans = dp[i][j][diff + 1000];

        if (ans != -1)
            return ans;

        ans = 0;

        // Process digits in the first string
        if (i < a.size() && isdigit(a[i])) {
            int num = 0;

            for (int k = i; k < a.size() && isdigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');

                if (dfs(k + 1, j, diff + num))
                    return ans = 1;
            }
        }

        // Process digits in the second string
        if (j < b.size() && isdigit(b[j])) {
            int num = 0;

            for (int k = j; k < b.size() && isdigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');

                if (dfs(i, k + 1, diff - num))
                    return ans = 1;
            }
        }

        // Match a character from the first string
        if (diff < 0 && i < a.size() && isalpha(a[i])) {
            if (dfs(i + 1, j, diff + 1))
                return ans = 1;
        }

        // Match a character from the second string
        if (diff > 0 && j < b.size() && isalpha(b[j])) {
            if (dfs(i, j + 1, diff - 1))
                return ans = 1;
        }

        // Match equal characters directly
        if (diff == 0 && i < a.size() && j < b.size()
            && isalpha(a[i]) && a[i] == b[j]) {
            if (dfs(i + 1, j + 1, 0))
                return ans = 1;
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;

        memset(dp, -1, sizeof(dp));

        return dfs(0, 0, 0);
    }
};