class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string total;

        for (string word : words) {
            total += word;

            if (total == s) return true;
            if (total.size() > s.size()) return false;
        }

        return false;
    }
};