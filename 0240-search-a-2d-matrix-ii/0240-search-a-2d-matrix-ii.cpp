class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int target) {
     int i=0,   j=a[0].size()-1;
     while(i<a.size() && j>=0){
        if(a[i][j]==target)
        return true;
        if(a[i][j]>target) j--;
        else i++;
     }
     return false;
    }
};