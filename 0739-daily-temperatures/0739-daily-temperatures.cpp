class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n=t.size();
        stack<int> s;
        vector<int> ans(n,0);
        for(int i=0; i<n;i++){
            while(!s.empty() && t[i]>t[s.top()]){
                int index=s.top();
                s.pop();
                ans[index]=i-index;
            }
            s.push(i);
        }
        return ans;
    }
};