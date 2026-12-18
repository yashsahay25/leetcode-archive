class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;

        vector<int> prefix(n,1), suffix(n,1); // for non decreasing subarray (NDR)

        // prefix denotes longest NDR subarray ending at index i
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i]){
                prefix[i] += prefix[i-1];
            }
        }

        // suffix denotes longest NDR subarray starting at index i
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suffix[i] += suffix[i+1];
            }
        }

        int maxLen=1;
        for(int i=1;i<=n-2;i++){
            // either we take left or right, and one extra replacement
            maxLen = max(maxLen, max(prefix[i],suffix[i])+1);

            // explore joining 2 subarrays
            if(nums[i-1]<=nums[i+1]){
                maxLen = max(maxLen, prefix[i-1]+1+suffix[i+1]);
            }
        }
        return maxLen;
    }
};