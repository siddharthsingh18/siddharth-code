class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int ans=0, n=nums.size();
        for(int bit=0; bit<31; bit++){
        int ones=0;
        for(int x:nums)
            ones+=(x>>bit)&1;
            ans+=(ones)*(n-ones);
        }
        return ans;
    }
};