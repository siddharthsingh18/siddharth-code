// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int a =1;
        int l = n;
        while (a<l) {
            int mid = a+ (l-a) /2;
            if (isBadVersion(mid)) {
                l = mid;
            }
            else { a =mid +1;
                
            }
        }
        return a;
    }
};