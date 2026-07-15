class Solution {
public:
    string reformat(string s) {
        string digit, alpha;

        for (char c : s)
            isdigit(c) ? digit += c : alpha += c;

        if (abs((int)digit.size() - (int)alpha.size()) > 1)
            return "";

        if (digit.size() < alpha.size())
            swap(digit, alpha);

        string ans;
        for (int i = 0; i < digit.size(); i++) {
            ans += digit[i];
            if (i < alpha.size())
                ans += alpha[i];
        }

        return ans;
    }
};