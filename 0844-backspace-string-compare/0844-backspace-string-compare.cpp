class Solution {
    string typeString(const string& text) {
        string result;
        for (char ch : text) {
            if (ch == '#') {
                if (!result.empty()) {
                    result.pop_back();
                }
            } else {
                result += ch;
            }
        }
        return result;
    }
public:
    bool backspaceCompare(string s, string t) {
        return typeString(s) == typeString(t);
    }
};