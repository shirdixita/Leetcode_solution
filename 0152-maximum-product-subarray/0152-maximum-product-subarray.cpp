class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxpro = INT_MIN;
        int mul = 1;
        for (int i = 0; i < nums.size(); i++) {
            mul = mul * nums[i];
            if (mul >= maxpro) {
                maxpro = mul;
            }
            if (nums[i] == 0) {
                mul = 1;          
            }
        }
        mul = 1;
        for (int i = nums.size() - 1; i >= 0; i--) {
            mul = mul * nums[i];
            if (mul >= maxpro) {
                maxpro = mul;
            }
            if (nums[i] == 0) {
                mul = 1;
            }
        }

        return maxpro;
    }
};