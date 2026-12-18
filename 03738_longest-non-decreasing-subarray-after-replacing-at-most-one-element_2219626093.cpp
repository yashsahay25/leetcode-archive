class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        int i = 0, j, prevlen = 0, currlen, maxlen = 1;
        
        // start traversing  
        while (i < n) {
            // 2 pointers i & j will keep track of curr NDR subarray
            j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1])
                j++;

            currlen = j - i + 1;

            // Case A: individual subarray
            // curr subarray + one replacement before/after 
            maxlen = max(maxlen, currlen + 1);

            // Case B: merge 2 subarrays if possible
            // merge at i-1
            if (i > 1 && i < n && nums[i - 2] <= nums[i]) {
                maxlen = max(maxlen, prevlen + currlen);
            }
            // merge at i
            else if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                maxlen = max(maxlen, prevlen + currlen);
            }

            // ensure that currlen becomes prevlem for next iteration
            prevlen = currlen;
            i = j + 1; // we directly move i to next of j ie. after the curr subarray
        }
        return min(n, maxlen);
    }
};