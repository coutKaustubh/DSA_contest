class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string check = "";
        for (const string& w : words) {
            check += w;
            if (check == s) return true;
            if (check.size() > s.size()) return false;
        }
        return false;
    }
};
