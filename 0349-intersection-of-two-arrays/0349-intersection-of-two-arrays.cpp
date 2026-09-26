class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        unordered_set<int> s(a.begin(),a.end());
        vector<int> ans;
        for(int x: b){
            if(s.count(x))
            ans.push_back(x);
s.erase(x);
        }
        return ans;
    }
};