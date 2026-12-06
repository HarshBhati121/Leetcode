class Solution {
public:

int fnc(vector<int>& arr,int sum,int ind,vector<vector<int>>&dp){
       
        if(ind==0){
             if(sum==0 && arr[0]==0) return 2;
             if( sum==0 || arr[0]==sum )return 1;
             return 0;
        }
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        int notPick=fnc(arr,sum,ind-1,dp);
        int pick=0;
        if(arr[ind]<=sum) pick=fnc(arr,sum-arr[ind],ind-1,dp);
        
        return dp[ind][sum]=notPick+pick;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        
        int totS=0;

        for(int i=0;i<nums.size();i++){
            totS+=nums[i];
        }

        if((totS-target)<0 || (totS-target)%2!=0) return 0;
        int goal=(totS-target)/2;

        vector<vector<int>>dp(nums.size(),vector<int>(goal+1,-1));
        return fnc(nums,goal,nums.size()-1,dp);
    }
};