class Solution {
    string a, b;
    int n, m;
    vector<signed char> memo;
    static const int OFF = 1000, W = 2001;

    static bool isDigit(char c) { return c >= '0' && c <= '9'; }

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;

        int key = (i * (m + 1) + j) * W + diff + OFF;
        if (memo[key] != -1) return memo[key];

        bool res = false;

        if (diff <= 0 && i < n && isDigit(a[i])) {
            int num = 0;
            for (int k = i; k < n && k < i + 3 && isDigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');
                if (dfs(k + 1, j, diff + num)) { res = true; break; }
            }
        }

        if (!res && diff >= 0 && j < m && isDigit(b[j])) {
            int num = 0;
            for (int k = j; k < m && k < j + 3 && isDigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');
                if (dfs(i, k + 1, diff - num)) { res = true; break; }
            }
        }

        if (!res && diff < 0 && i < n && !isDigit(a[i])) {
            res = dfs(i + 1, j, diff + 1);
        }

        if (!res && diff > 0 && j < m && !isDigit(b[j])) {
            res = dfs(i, j + 1, diff - 1);
        }

        if (!res && diff == 0 && i < n && j < m &&
            !isDigit(a[i]) && !isDigit(b[j]) && a[i] == b[j]) {
            res = dfs(i + 1, j + 1, 0);
        }

        return memo[key] = res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        memo.assign((size_t)(n + 1) * (m + 1) * W, -1);
        return dfs(0, 0, 0);
    }
};