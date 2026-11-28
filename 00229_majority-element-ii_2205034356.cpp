class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        // elements with freq > n/k = atmost k-1
        // majority element 1 --> k=2 ==> atmost 1
        // majority element 2 --> k=3 ==> atmost 2

        int n = nums.size();

        int leader1 = -1, count1 = 0;
        int leader2 = -1, count2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == leader1)
                count1++;
            else if (nums[i] == leader2)
                count2++;
            else if (count1 == 0) {
                leader1 = nums[i];
                count1 = 1;
            } else if (count2 == 0) {
                leader2 = nums[i];
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }

        int freq1 = 0, freq2 = 0;
        for (int num : nums) {
            if (num == leader1) freq1++;
            else if (num == leader2) freq2++;
        }

        vector<int> res;
        if(freq1>n/3) res.push_back(leader1);
        if(freq2>n/3) res.push_back(leader2);

        return res;
    }
};