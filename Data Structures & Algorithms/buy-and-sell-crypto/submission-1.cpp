class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxP = 0; // maximum profit;
        for(int i=0; i < prices.size(); i++){
            if(prices[i] < minPrice){
                minPrice = prices[i];
            }
            else{
                int profit = prices[i] - minPrice;
                maxP = max(maxP,profit);
            }
        }
        return maxP;
        

    }
};
