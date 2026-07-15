class Solution {
public:
    string sortString(string s) {
        int arr[26];
        for(char c:s){
            arr[c-'a']++;
        }
        int count=s.size();
        string res;
        while(count!=0){
            for(int i=0;i<26;i++){
                if(arr[i]>=1){
                    res+=i+'a';
                    count--;
                    arr[i]--;
                }
            }
            for(int i=25;i>=0;i--){
                if(arr[i]>=1){
                    res+=i+'a';
                    count--;
                    arr[i]--;
                }
            }
        }
        return res;
    }
};