class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       int max1=INT_MIN, max2=INT_MIN;

       for(int num:nums){
        num = abs(num);

        if(num>max1){
            max2 = max1;
            max1 = num;
        }
        else if(num>max2){
            max2 = num;
        }
       }
       return (long long)max1*max2*1e5;
    }
};