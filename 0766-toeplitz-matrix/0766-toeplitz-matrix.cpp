class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& a) {
        for(int i=1; i<a.size(); i++)
            for(int j=1; j<a[0].size(); j++)
                if(a[i][j]!=a[i-1][j-1])
                return false;
            
            return true;
        
    }
};