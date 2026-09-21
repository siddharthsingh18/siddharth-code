class Solution {
public:
    int maxProfit(vector<int>& p) {
        int mn=p[0], ans=0;
        for(int x:p){
        mn=min(mn,x);
        ans=max(ans,x-mn);
        }
        return ans;
    }

};