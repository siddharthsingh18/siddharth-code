class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& a, vector<int>& x) {
      vector<vector<int>> ans;
      int i=0, n=a.size();
      
      while(i<n && a[i][1] < x[0])
      ans.push_back(a[i++]);
      while(i<n && a[i][0] <= x[1]) {
        x[0]=min(a[i][0], x[0]);
        x[1]= max(a[i][1], x[1]);
        i++;
      }
      ans.push_back(x);
      while(i<n) 
      ans.push_back(a[i++]);
      return ans;

    }
};