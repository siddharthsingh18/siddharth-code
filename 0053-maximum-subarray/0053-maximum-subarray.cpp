class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0, ans=nums[0];
        for(int x:nums){
           sum=max(x, sum+x);
           ans=max(sum, ans);
           
        }
        return ans;
    }
};