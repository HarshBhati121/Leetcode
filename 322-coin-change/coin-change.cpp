class Solution {
public:

    int fnc(int ind,int target,vector<int>& coins,vector<vector<int>>&dp){
        
        if(target==0) return 0;

        if(ind==0){
            if(target%coins[0]==0) return target/coins[0];
            return 1e9;
        }
        if(dp[ind][target]!=-1)return dp[ind][target];
        int notPick=0+fnc(ind-1,target,coins,dp);
        int pick=1e9;
        if(coins[ind]<=target) pick=1+fnc(ind,target-coins[ind],coins,dp);

        return dp[ind][target]=min(pick,notPick);
    }
    int coinChange(vector<int>& coins, int amount) {

        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        int ans = fnc(coins.size()-1,amount,coins,dp);
        if(amount ==0) return 0;

        if(ans!=1e9)return ans;
        else return -1;
        // else return -1; 
    }
};