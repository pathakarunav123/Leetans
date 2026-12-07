
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int buckets = 0;
        int i = 0;
        
        while (i < n) {
            if (hamsters[i] == 'H') {
                // Greedily try to place a bucket to the right (i + 1)
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    buckets++;
                    // Skip to i + 3 since this bucket also covers i + 2
                    i += 3;
                } 
                // Otherwise, try placing a bucket to the left (i - 1)
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    buckets++;
                    i++;
                } 
                // Trapped hamster with no adjacent empty spots
                else {
                    return -1;
                }
            } else {
                i++;
            }
        }
        
        return buckets;
    }
};
