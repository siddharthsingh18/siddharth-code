class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>>ans;
        int first=0;
        int second =0;
        while(second<s.size()) {
            while(s[first]==s[second])
            second++;
            if (second-first >= 3) {
                ans.push_back({first, second-1});
            }
            first=second;
        }
        return ans;
    }
};