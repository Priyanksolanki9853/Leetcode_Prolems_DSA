class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        return solve(grid, m, n, false) + solve(grid, m, n, true);
    }

private:
    int solve(vector<vector<int>>& grid, int m, int n, bool inverse) {
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int total = 0;

        int start = inverse ? 0 : m - 1;
        int end = inverse ? m : -1;
        int step = inverse ? 1 : -1;
        int prev = inverse ? -1 : 1;

        for (int i = start; i != end; i += step) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) continue;

                int pi = i + prev;
                if (pi < 0 || pi >= m || j == 0 || j == n - 1) {
                    dp[i][j] = 1;
                } else {
                    dp[i][j] = 1 + min({dp[pi][j - 1], dp[pi][j], dp[pi][j + 1]});
                    total += dp[i][j] - 1;
                }
            }
        }

        return total;
    }
};