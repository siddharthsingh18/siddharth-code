class Solution {
public:
    int maxProfit(vector<int>& p) {
       int m=INT_MAX;
       int P=0;
       for(int x:p){

        m=min(x,m);
        P=max(P,x-m);

       }
       return P;
    }

};