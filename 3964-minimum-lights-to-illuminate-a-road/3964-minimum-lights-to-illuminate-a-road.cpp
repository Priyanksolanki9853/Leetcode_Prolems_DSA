class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            long long v = lights[i];
            if (v > 0) {
                int l = (int)max(0LL, (long long)i - v);
                int r = (int)min((long long)n - 1, (long long)i + v);
                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<bool> lit(n, false);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            lit[i] = cur > 0;
        }

        int ans = 0;
        for (int i = 0; i < n;) {
            if (lit[i]) {
                i++;
            } else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};