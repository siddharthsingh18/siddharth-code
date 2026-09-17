class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int mx=nums[0], mn=nums[0], total=0, currMax=0, currMin=0;
        for(int x : nums) {
            currMax=max(x, currMax+x);
            mx=max(mx, currMax);
            currMin=min(x, currMin+x);
            mn=min(mn, currMin);
            total+=x;
        }
         return mx < 0 ? mx : max(mx, total - mn);

    }
};