class Solution {
public:
    char nextGreatestLetter(vector<char>& le, char target) {
        int l=0, r=le.size()-1;
        while(l<=r){
            int m= l+(r-l)/2;
      
            if( le[m] <= target)
            l=m+1;
            else
            r=m-1;
        }
        return le[l%le.size()];
    }
};