class Solution {
public:
    // int fnc(int ind,int prev,vector<int>nums,vector<vector<int>>&dp){
        
    //     if(ind==nums.size()) return 0;

    //     if(dp[ind][prev+1]!=-1) return dp[ind][prev+1];
    //     int notPick=0+fnc(ind+1,prev,nums,dp);

    //     int take=INT_MIN;
    //     if( prev==-1 || nums[ind]>nums[prev] ){
    //         take=1+fnc(ind+1,ind,nums,dp);
    //     }

    //     return dp[ind][prev+1]=max(take,notPick);
    // }
    int lengthOfLIS(vector<int>& nums) {
        
        vector<vector<int>>dp(nums.size()+1,vector<int>(nums.size()+1,0));
        int n=nums.size();
                // Base Case
        for(int prev=0;prev<=n;prev++){

            dp[n][prev]=0;
        }

        for(int ind=n-1;ind>=0;ind--){
            for(int prev=n;prev>=0;prev--){
                
                int notPick=0+dp[ind+1][prev];

            int take=INT_MIN;
            int p=prev-1;
            if( p==-1 || nums[ind]>nums[p] ){
                take=1+dp[ind+1][ind+1];
            }
            dp[ind][prev]=max(notPick,take);
            }
        }

        return dp[0][0];
    }
};