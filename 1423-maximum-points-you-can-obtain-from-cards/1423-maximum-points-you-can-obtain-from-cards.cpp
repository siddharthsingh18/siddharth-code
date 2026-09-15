class Solution {
public:
    int maxScore(vector<int>& a, int k) {
        int n=a.size(), w=n-k, s=0, mn=INT_MAX;
        for(int i=0;i<n;i++){
            s+=a[i];
            if(i>=w) s-=a[i-w];
            if(i>=w-1) mn=min(mn,s);
        }
        return accumulate(a.begin(),a.end(),0)-mn;
    }
};