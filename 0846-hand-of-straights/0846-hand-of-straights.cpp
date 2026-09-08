class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) 
            return false;
        
        map<int, int> freq;
        for (int card : hand){
        freq[card]++;
        }
        for(auto [card, count] : freq) {
        if (count==0)
            continue;
        
        for(int i=0; i<groupSize; i++) {
            if (freq[i+ card] <count) 
                return false;
                freq[card+i] -= count;
            
        }
    }
    return true;
}
};