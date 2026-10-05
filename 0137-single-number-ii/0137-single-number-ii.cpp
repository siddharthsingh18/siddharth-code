class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int a=0;
       int b=0;
       for(int x: nums){
        a=(x^a)&~b;
        b=(x^b)&~a;
        }
    return a;
    }
};