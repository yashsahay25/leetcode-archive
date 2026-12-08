class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long total = 0;
        for (int num : nums) {
            total += num;
        }
        long long preSum = 0;
        long long minDiff = INT_MAX, minIdx = -1;

        for (int i = 0; i < nums.size(); i++) {
            preSum += nums[i];
            long long preAvg = preSum / (i + 1);
            long long sufSum = total - preSum;
            long long sufAvg =
                (nums.size() - i - 1 == 0) ? 0 : sufSum / (nums.size() - i - 1);
            long long diff = abs(preAvg - sufAvg);
            if (diff < minDiff) {
                minDiff = diff;
                minIdx = i;
            }
        }
        return minIdx;
    }
};