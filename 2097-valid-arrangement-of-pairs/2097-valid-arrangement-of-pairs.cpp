class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> diff; // out-degree minus in-degree

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            diff[p[0]]++;
            diff[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, d] : diff) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> path;
        vector<int> st = {start};

        while (!st.empty()) {
            int u = st.back();
            auto& nb = adj[u];
            if (!nb.empty()) {
                int v = nb.back();
                nb.pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> result;
        for (int i = 0; i + 1 < (int)path.size(); i++) {
            result.push_back({path[i], path[i + 1]});
        }

        return result;
    }
};