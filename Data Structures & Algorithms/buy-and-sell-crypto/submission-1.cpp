class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int l = 0;
        int r = 0;
        int ans = 0;
        while (r < n){
            if ((prices[r] - prices[l]) < 0){
                l++;
            }
            else{
                ans = max(prices[r] - prices[l] , ans);
                r++;
            }
        }
        return ans;
    }
};
