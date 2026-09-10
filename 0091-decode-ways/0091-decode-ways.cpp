class Solution {
public:
    int numDecodings(string s) {
        int a=1, b=0;
        for(int i=0; i<s.size(); i++ ) {
            int c=0;
            if (s[i] != '0') 
            c+=a;
            if(i>0 && (s[i-1]=='1' || (s[i-1]=='2') && s[i]<='6'))
            c+=b;
            b=a;
            a=c;

        }
        return a;
    }
};