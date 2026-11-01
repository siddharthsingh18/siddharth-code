class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
       vector<int> c(n+1,0);
       vector<int> d(n+1,0);
       for(auto &t:trust){
        int a=t[0];
        int b=t[1];
        c[a]++; d[b]++;
       }  
       for(int i=1; i<=n;i++){
        if(d[i]==n-1 && c[i]==0)
        return i;
       }
       return -1;
    }
};