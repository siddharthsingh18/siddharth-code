class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        long long ans=0;
        int odd=0, even=1, sum=0;
        for(int x : arr) {
            sum+=x;
            if (sum%2)
            ans+=even, odd++;
            else
            ans+=odd, even++;


        }
        return ans%1000000007;
    }
};