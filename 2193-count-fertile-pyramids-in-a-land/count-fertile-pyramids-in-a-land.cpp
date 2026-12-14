class Solution {
public:
    int count(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        for (int j = 0; j < n; j++) dp[0][j] = grid[0][j];

        for (int i = 1; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    if (j > 0 && j < n - 1)
                        dp[i][j] = 1 + min({dp[i-1][j-1], dp[i-1][j], dp[i-1][j+1]});
                    else
                        dp[i][j] = 1;
                    total += dp[i][j] - 1;
                }
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int res = count(grid);          // inverse pyramids
        reverse(grid.begin(), grid.end());
        res += count(grid);             // regular pyramids
        return res;
    }
};