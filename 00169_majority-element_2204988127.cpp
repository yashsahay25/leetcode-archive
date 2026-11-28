class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int leader = nums[0], lead = 1;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == leader) {
                lead++;
                if (lead > nums.size() / 2)
                    break;
            } else {
                lead--;
                if (lead == 0) {
                    leader = nums[i];
                    lead = 1;
                }
            }
        }
        return leader;
    }
};