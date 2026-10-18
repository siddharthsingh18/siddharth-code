class Solution {
public:
    int maxArea(vector<int>& h) {
      int l=0;
      int r=h.size()-1;
      int m=0;
      while(l<r){
        int w=r-l;
        int ht=min(h[l],h[r]);
        int a=ht*w;
     m=max(a,m);
        if(h[l]<h[r]){
            l++;

        }
        else{
            r--;
        }
      }
      return m;
    }
};