class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& a) {
        sort(a.begin(), a.end(), [](auto &x, auto &y) {
        return x[1] < y[1];
        });
        int count=0;
        int end= a[0][1];
        for(int i=1; i<a.size(); i++) {
            if(a[i][0] < end)
            count++;
            else
            end=a[i][1];
        }
        return count;



    }
};