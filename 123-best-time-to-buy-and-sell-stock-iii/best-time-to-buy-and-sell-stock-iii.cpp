class Solution {
public:
    long long solve(
        int day, int canBuy,int trans, vector<int>& prices,
        vector<vector<vector<long>>>& dp
    ) {
        int n = prices.size();
 
        if(trans==2)return 0;

        if (day == n) {
            return 0;
        }
 
        if (dp[day][canBuy][trans] != -1) {
            return dp[day][canBuy][trans];
        }
 
        long  bestProfit;
 
      
        if (canBuy == 1) {
   
            long  buy = -prices[day]
                + solve(day + 1, 0, trans,prices, dp);
 
 
            long  skip = solve(day + 1, 1,trans, prices, dp);
 
          
            bestProfit = max(buy, skip);
        } else {
         
            long sell = prices[day]
                + solve(day + 1, 1,trans+1,prices, dp);
 
   
            long hold = solve(day + 1, 0,trans, prices, dp);
 
            bestProfit = max(sell, hold);
        }
 
     
        dp[day][canBuy][trans] = bestProfit;
        return dp[day][canBuy][trans];
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<long >>> dp(
            n, vector<vector<long >>(2, vector<long>(2, -1))
        );
        return solve(0,1,0,prices,dp);
    }
};