class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        if(k<0) return 0;
        unordered_map<int,int> mp;
        int ans=0;
        for(int x:nums)
        mp[x]++;
        for(auto &x:mp){
            if(k==0){
                if(x.second>1)
                ans++;
            }
            else{
                if(mp.count(x.first+k))
                ans++;

            }
        }
        return ans;
    }
};