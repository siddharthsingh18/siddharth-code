class Solution {
public:
    int maximumSum(vector<int>& a) {
        long long nodel = a[0];
        long long onedel = -1e18;
        long long ans = a[0];

        for(int i=1;i<a.size();i++) {
            onedel = max(nodel, onedel + a[i]);
            nodel = max((long long)a[i], nodel + a[i]);
            ans = max(ans, max(nodel, onedel));
        }

        return ans;
    }
};