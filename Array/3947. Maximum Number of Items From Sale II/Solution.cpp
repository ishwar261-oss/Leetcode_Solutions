class Solution {
public:
    int maxNumberOfItems(vector<int>& prices, int budget) {
        sort(prices.begin(), prices.end());

        int count = 0;

        for (int price : prices) {
            if (budget >= price) {
                budget -= price;
                count++;
            } else {
                break;
            }
        }

        return count;
    }
};