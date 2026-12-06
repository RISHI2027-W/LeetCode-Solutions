class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int minProfit = INT_MAX, n = prices.size();
        for(int i = 0;i<n;i++){
            minProfit = min(prices[i],minProfit);
            int profit = prices[i]-minProfit;
            maxProfit = max(maxProfit,profit); 
        }
        return maxProfit;
    }
};