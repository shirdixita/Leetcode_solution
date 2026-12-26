class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candi1=0;
        int candi2=0;
        int count1=0;
        int count2=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==candi1){
                count1++;
            }
            else if(nums[i]==candi2){
                count2++;
            }
            else if(count1==0){
                candi1=nums[i];
                count1=1;            
            }
            else if(count2==0){
                candi2=nums[i];
                count2=1;
            }
            else{
                count1--;
                count2--;
            }
        }
        int c1=0;
        int c2=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==candi1){
                c1++;
            }
            else if(nums[i]==candi2){
                c2++;
            }
        }
        vector<int> ans;
        int t=(nums.size())/3;
        if(c1>t){
            ans.push_back(candi1);
        }
        if(c2>t){
            ans.push_back(candi2);
        }
        return ans;
        
    }
};