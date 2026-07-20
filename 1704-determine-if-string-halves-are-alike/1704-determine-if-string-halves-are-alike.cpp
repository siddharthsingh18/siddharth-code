class Solution {
public:
    bool halvesAreAlike(string s) {
        bool isalike = false;
        int len = s.length();
         for (char &c : s) {
            c = tolower(c);
        }
        vector<char> vowels = {'a','e','i','o','u'};
        string a = s.substr(0,len/2);
        string b = s.substr(len/2);

        int count = 0;
        for(char ch : a) {
            if(find(vowels.begin(), vowels.end(), ch) != vowels.end()) {
               count++; 
            }
        }
        for(char ch : b) {
            if(find(vowels.begin(), vowels.end(), ch) != vowels.end()) {
               count--; 
            }
        }
    if(count==0) isalike = true;
    return isalike;
    }
};