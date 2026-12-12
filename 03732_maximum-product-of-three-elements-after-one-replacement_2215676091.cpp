class Solution {
public:
    static bool compareAbs(int a, int b){
        return abs(a) < abs(b);
    }
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end(),compareAbs);

        long long p = (long long)nums[n-1]*nums[n-2];
        
        if(p<0) return p*-1*1e5;
        else if(p>0) return p*1e5;
        return 0;
    }
};