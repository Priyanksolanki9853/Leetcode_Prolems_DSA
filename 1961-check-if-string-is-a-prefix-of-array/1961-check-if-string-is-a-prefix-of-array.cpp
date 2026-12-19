class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string built;

        for (const string& w : words) {
            built += w;

            if (built.size() == s.size()) {
                return built == s;
            }
            if (built.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};