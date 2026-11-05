class Solution {
public:
    int findTheDistanceValue(vector<int>& a, vector<int>& b, int d) {
        int ans = 0;
        for (int x : a)
            ans += all_of(b.begin(), b.end(), [&](int y) {
                return abs(x - y) > d;
            });
        return ans;
    }
};