class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_val = INT_MAX;
        int profit = 0;

        for(int price : prices)
        {
            min_val = min(min_val,price);
            profit = max(profit, price - min_val );
        }

        return profit;
    }
};