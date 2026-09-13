class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        for(string word : words) 
        freq[word]++;
        vector<string> v;
        for(auto x: freq) 
        v.push_back(x.first);
        sort(v.begin(), v.end(), [&](string a, string b){
            if(freq[a] != freq[b])
            return freq[a] > freq[b];
            return a<b;
        });
        v.resize(k);
        return v;
    }
};