class Solution {
public:
    int longestConsecutive(vector<int>& a) {
        if(a.empty()) return 0;

        sort(a.begin(),a.end());

        int ans=1,c=1;

        for(int i=1;i<a.size();i++){
            if(a[i]==a[i-1]+1)
                c++;
            else if(a[i]!=a[i-1])
                c=1;

            ans=max(ans,c);
        }

        return ans;
    }
};