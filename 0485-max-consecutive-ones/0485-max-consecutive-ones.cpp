class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int currentlenght=0;
        int maxlenght=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                currentlenght++;
            }
            else{
                currentlenght=0;
            }
            if(currentlenght>=maxlenght){
                maxlenght=currentlenght;
            }
        }
        return maxlenght;

        
    }
};