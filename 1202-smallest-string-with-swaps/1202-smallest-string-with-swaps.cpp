class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) {
            int a = find(p[0]);
            int b = find(p[1]);
            if (a != b) parent[a] = b;
        }

        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        for (auto& idxs : groups) {
            if (idxs.size() <= 1) continue;

            string chars;
            for (int i : idxs) chars += s[i];
            sort(chars.begin(), chars.end());

            for (int k = 0; k < (int)idxs.size(); k++) {
                s[idxs[k]] = chars[k];
            }
        }

        return s;
    }
};