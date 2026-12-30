class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int ans=nums[n-1];
        for(int i=0;i<n-1;i+=2){
            if(nums[i]!=nums[i+1]){
                ans=nums[i];
                break;
            }

        }
        return ans;
    }
};