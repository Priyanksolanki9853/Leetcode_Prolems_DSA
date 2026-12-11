class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        const int INF = 1e9;

        vector<int> prefixEnd(n + 1, INF);
        prefixEnd[0] = -1;
        int i = 0, j = 0;
        while (i < n && j < m) {
            if (s[i] == t[j]) {
                prefixEnd[i + 1] = j;
                i++;
            }
            j++;
        }

        vector<int> suffixStart(n + 1, -INF);
        suffixStart[n] = m;
        i = n - 1;
        j = m - 1;
        while (i >= 0 && j >= 0) {
            if (s[i] == t[j]) {
                suffixStart[i] = j;
                i--;
            }
            j--;
        }

        for (int k = 0; k < n; k++) {
            int left = prefixEnd[k];
            int right = suffixStart[k + 1];
            if (left != INF && right != -INF && right - left > 1) {
                return true;
            }
        }

        return false;
    }
};