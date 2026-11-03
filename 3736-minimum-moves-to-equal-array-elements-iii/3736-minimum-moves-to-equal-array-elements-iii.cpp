class Solution {
public:
    int minMoves(vector<int>& a) {
        return *max_element(a.begin(),a.end())*a.size()-accumulate(a.begin(),a.end(),0);
    }
};