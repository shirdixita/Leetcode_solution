class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int f=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]!=nums[i-1]){
                f++;
                nums[f]=nums[i];
            }
        }
        return f+1;  
    }
};