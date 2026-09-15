class Solution {
public:
    int maxScore(vector<int>& a, int k) {
        int n = a.size(), total= accumulate(a.begin(), a.end(), 0);
        int w=n-k, sum=0, mn=INT_MAX;
        for(int i=0; i<n; i++){
            sum+=a[i];
            if(i>=w) sum-=a[i-w];
            if(i>=w-1) mn=min(mn, sum);

        }
        return total-mn;
    }
};