class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int max=nums[0];
        int sum=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i-1]>=nums[i]){
                sum=0;
            }
            sum=sum+nums[i];
            if(max<=sum){
                max=sum;
            }
            
            
        }
        return max;
        
    }
};