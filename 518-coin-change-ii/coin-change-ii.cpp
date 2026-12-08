class Solution {
public:

    int fnc(int ind,int target,vector<int>& coins,vector<vector<int>>&dp){
        
        if(target==0) return 1;

        if(ind==0){
            if(target%coins[0]==0) return 1;
            else return 0;
        }
        if(dp[ind][target]!=-1)return dp[ind][target];
        int notPick=fnc(ind-1,target,coins,dp);
        int pick=0;
        if(coins[ind]<=target) pick=fnc(ind,target-coins[ind],coins,dp);

        return dp[ind][target]=pick+notPick;

    }
    int change(int amount, vector<int>& coins) {

        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        return fnc(coins.size()-1,amount,coins,dp);
    }
};


