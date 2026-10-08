class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans;
        int count = 0;

        for (char c : s) {
            if (c == '(') {
                if (count++) ans += c;
            } else {
                if (--count) ans += c;
            }
        }

        return ans;
    }
};