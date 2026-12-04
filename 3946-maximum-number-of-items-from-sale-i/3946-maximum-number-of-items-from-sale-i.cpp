class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        const int NEG = -1e9;

        vector<int> dp(budget + 1, NEG);
        dp[0] = 0;

        for (int i = 0; i < n; i++) {

            int factor = items[i][0];
            int price = items[i][1];

            // Calculate purchased + free copies
            int gain = 0;

            for (int j = 0; j < n; j++) {
                if (items[j][0] % factor == 0) {
                    gain++;
                }
            }

            vector<int> buy(budget + 1, NEG);

            // Buy current item at least once
            for (int c = price; c <= budget; c++) {

                buy[c] = max(
                    dp[c - price] + gain,
                    buy[c - price] + 1
                );
            }

            // Update DP
            for (int c = 0; c <= budget; c++) {
                dp[c] = max(dp[c], buy[c]);
            }
        }

        return *max_element(dp.begin(), dp.end());
    }
};