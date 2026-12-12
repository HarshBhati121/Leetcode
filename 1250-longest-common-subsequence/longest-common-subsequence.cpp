class Solution {
public:

    // int fnc(int i1,int i2,string text1, string text2,vector<vector<int>>&dp){
        
    //     if(i1<0  || i2<0)  return 0;

    //     if(dp[i1][i2]!=-1) return dp[i1][i2];
    //     // if match
    //     if(text1[i1]==text2[i2]) return dp[i1][i2]=1+fnc(i1-1,i2-1,text1,text2,dp);

    //     // donot match
    //     return dp[i1][i2]=0+max(fnc(i1-1,i2,text1,text2,dp),fnc(i1,i2-1,text1,text2,dp));
    // }
    int longestCommonSubsequence(string text1, string text2) {
        
        int m=text1.size();
        int n=text2.size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,0));

        for(int i1=0;i1<m;i1++){
            dp[i1][0]=0;
        }

        for(int i2=0;i2<n;i2++){
            dp[0][i2]=0;
        }

        for(int i1=1;i1<=m;i1++){
            for(int i2=1;i2<=n;i2++){
                
        
        // if match
                if(text1[i1-1]==text2[i2-1]) dp[i1][i2]=1+dp[i1-1][i2-1];
                else{
                    dp[i1][i2]=0+max(dp[i1-1][i2],dp[i1][i2-1]);
                }
            }
        }


        return dp[m][n];
    }
};