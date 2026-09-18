class Solution {
public:
    string removeDuplicates(string s) {
        string st;
        for(char c:s){
            if (st.size()>0 && st.back()==c)
            st.pop_back();
            else
                st.push_back(c);
            
        }
return st;
    }
};