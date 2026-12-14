class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy_in = prices.at(0), max_profit {};

        for(int i {1}; i < prices.size(); ++i) {
            int current_price {prices.at(i)};

            if(buy_in < current_price) {
                max_profit = max(current_price - buy_in, max_profit);
            } else {
                buy_in = current_price;
            }
        }

        return max_profit;
    }
};
