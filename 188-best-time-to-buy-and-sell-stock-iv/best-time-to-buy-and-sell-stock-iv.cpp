class Solution {
public:
  long solve(
        int day, int canBuy,int trans,int k, vector<int>& prices,
        vector<vector<vector<long>>>& dp
    ) {
        int n = prices.size();
 
        if(trans==k)return 0;

        if (day == n) {
            return 0;
        }
 
        if (dp[day][canBuy][trans] != -1) {
            return dp[day][canBuy][trans];
        }
 
        long  bestProfit;
 
      
        if (canBuy == 1) {
   
            long  buy = -prices[day]
                + solve(day + 1, 0, trans,k,prices, dp);
 
 
            long  skip = solve(day + 1, 1,trans,k, prices, dp);
 
          
            bestProfit = max(buy, skip);
        } else {
         
            long sell = prices[day]
                + solve(day + 1, 1,trans+1,k,prices, dp);
 
   
            long hold = solve(day + 1, 0,trans,k, prices, dp);
 
            bestProfit = max(sell, hold);
        }
 
     
        dp[day][canBuy][trans] = bestProfit;
        return dp[day][canBuy][trans];
    }

    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<long >>> dp(
            n, vector<vector<long >>(2, vector<long>(k, -1))
        );

        return solve(0,1,0,k,prices,dp); 
    }
};