class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = m++;
        }

        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemIndeg(n, 0), groupIndeg(m, 0);

        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemGraph[b].push_back(i);
                itemIndeg[i]++;
                if (group[b] != group[i]) {
                    groupGraph[group[b]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }

        auto topoSort = [](vector<vector<int>>& g, vector<int>& indeg) {
            int cnt = g.size();
            queue<int> q;
            for (int i = 0; i < cnt; i++) {
                if (indeg[i] == 0) q.push(i);
            }

            vector<int> order;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                order.push_back(u);
                for (int v : g[u]) {
                    if (--indeg[v] == 0) q.push(v);
                }
            }

            if ((int)order.size() != cnt) return vector<int>();
            return order;
        };

        vector<int> itemOrder = topoSort(itemGraph, itemIndeg);
        vector<int> groupOrder = topoSort(groupGraph, groupIndeg);

        if (itemOrder.empty() || groupOrder.empty()) return {};

        vector<vector<int>> bucket(m);
        for (int item : itemOrder) {
            bucket[group[item]].push_back(item);
        }

        vector<int> result;
        for (int g : groupOrder) {
            for (int item : bucket[g]) {
                result.push_back(item);
            }
        }

        return result;
    }
};