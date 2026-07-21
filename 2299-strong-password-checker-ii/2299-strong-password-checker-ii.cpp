class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size()<8) return false;
        int lowercase=0,uppercase=0,digit=0,special=0;
        string s=password;
        string sp = "!@#$%^&*()-+";
        for(int i=0;i<password.size();++i){
            if(i<password.size()-1&&s[i]==s[i+1]) return false;
            if(uppercase<1&&s[i]>64&&s[i]<91){
                uppercase++;
            }
            if(lowercase<1&&s[i]>96&&s[i]<123){
                lowercase++;
            }
            if(digit<1&&s[i]>47&&s[i]<58){
                digit++;
            }
            if(special<1&&sp.find(s[i])!=string::npos){
                special++;
            }            
        }
        if(digit>0&&uppercase>0&&lowercase>0&&special>0){
            return true;
        }
        else{
            return false;
        }
        
    }
};