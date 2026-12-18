class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {

        int n = prices.size();

        if(n<2) return 0;

        int i = 0;
        int k = 1;
        int max_profit = 0;

        while(k<n)
        {
            int buy_price = prices[i];
            int sell_price = prices[k];

            if(buy_price<sell_price)
            {
                max_profit = max(max_profit, (sell_price-buy_price));
            }
            else
            {
                i = k;
            }

            k++;
        }

        return max_profit;
        
    }
};
