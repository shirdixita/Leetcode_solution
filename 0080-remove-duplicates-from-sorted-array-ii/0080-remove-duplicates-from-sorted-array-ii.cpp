class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int el=0;
        int count=0;
        int write=0;
        for(int i=0;i<nums.size();i++){
            if(count==0||nums[i]!=el){
                el=nums[i];
                count=1;
            }
            else{
                count++;
            }
            if(count<=2){
                nums[write]=nums[i];
                write++;
            }
        }
        return write;
    }
};