class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();

        if (s.empty() || s[0] == '0')
            return 0;

        int prev2 = 1; // dp[i-2]
        int prev1 = 1; // dp[i-1]

        for (int i = 1; i < n; i++) {
            int cur = 0;

            // Single digit
            if (s[i] != '0')
                cur += prev1;

            // Two digits
            int num = (s[i - 1] - '0') * 10 + (s[i] - '0');
            if (num >= 10 && num <= 26)
                cur += prev2;

            prev2 = prev1;
            prev1 = cur;
        }

        return prev1;
    }
};