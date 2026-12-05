class Solution {
public:
    string resultingString(string s) {
        string res;

        for (char c : s) {
            if (!res.empty()) {
                int diff = (c - res.back() + 26) % 26;
                if (diff == 1 || diff == 25) {
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(c);
        }

        return res;
    }
};