class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int minimun=prices[0];
        int profit=0;
        for(int i=1;i<n;i++){
            int cost=prices[i]-minimun;
            profit=max(profit,cost);
            minimun=min(minimun,prices[i]);
        }
        return profit;
        
    }
};