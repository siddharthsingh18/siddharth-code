class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
    long l=0, r=accumulate(begin(a),end(a),0L), m=LONG_MAX, n=a.size(), b=0;
    for(int i=0;i<n;i++){
        l+=a[i]; r-=a[i];
        long d=labs(l/(i+1)-r/max(n-i-1,1L));
        if(d<m) m=d, b=i;
    }
    return b;
}
};