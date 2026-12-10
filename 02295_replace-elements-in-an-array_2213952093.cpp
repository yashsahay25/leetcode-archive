class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> pos(1e6+1); // num, index
        for(int i=0;i<nums.size();i++){
            pos[nums[i]]=i;
        }
        for(auto& op:operations){
            int idx = pos[op[0]];
            nums[idx] = op[1];
            pos[op[1]] = idx;
        }
        return nums;
    }
};