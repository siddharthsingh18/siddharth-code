class Solution {
public:
    vector<int> productExceptSelf(vector<int>& a) {
     int n=a.size();
     vector<int> ans(n, 1);
    int p=1;
    for(int i=0; i<n; i++){
        ans[i]=p;
        p*=a[i];
    }
    p=1;
    for(int i=n-1; i>=0; i--){
        ans[i]*=p;
        p*=a[i];
    }
    return ans;
    }
};