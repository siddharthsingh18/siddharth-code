class Solution {
public:
    int missingNumber(vector<int>& a) {
        int ans=a.size();
        for(int i=0; i<a.size(); i++)
        ans^=i^a[i];
        return ans;

    }
};