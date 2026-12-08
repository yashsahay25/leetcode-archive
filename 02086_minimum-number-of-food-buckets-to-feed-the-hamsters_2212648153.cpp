class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if (i < n - 1 && hamsters[i + 1] == '.') {
                    buckets++;
                    i += 2; // bucket at i+1 also feeds hamster at i+2
                } else if (i > 0 && hamsters[i - 1] == '.') {
                    buckets++;
                } else {
                    return -1; // no empty place on either side
                }
            }
        }
        return buckets;
    }
};