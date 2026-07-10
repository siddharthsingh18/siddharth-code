class Solution {
public:
    int largestInteger(int num) {
        vector<int> even, odd;
        string s = to_string(num);

        // Separate even and odd digits
        for (char c : s) {
            int digit = c - '0';
            if (digit % 2 == 0)
                even.push_back(digit);
            else
                odd.push_back(digit);
        }

        // Sort in descending order
        sort(even.rbegin(), even.rend());
        sort(odd.rbegin(), odd.rend());

        int e = 0, o = 0;
        int ans = 0;

        // Build the largest number
        for (char c : s) {
            if ((c - '0') % 2 == 0)
                ans = ans * 10 + even[e++];
            else
                ans = ans * 10 + odd[o++];
        }

        return ans;
    }
};