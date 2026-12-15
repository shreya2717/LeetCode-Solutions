class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 0)
                    continue;

                // Skip if it is not a top-left corner
                if (i > 0 && land[i - 1][j] == 1)
                    continue;

                if (j > 0 && land[i][j - 1] == 1)
                    continue;

                int row = i;
                int col = j;

                // Find the bottom row
                while (row + 1 < m && land[row + 1][j] == 1) {
                    row++;
                }

                // Find the rightmost column
                while (col + 1 < n && land[i][col + 1] == 1) {
                    col++;
                }

                ans.push_back({i, j, row, col});
            }
        }

        return ans;
    }
};