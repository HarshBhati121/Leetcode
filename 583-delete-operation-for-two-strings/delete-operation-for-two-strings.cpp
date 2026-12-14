class Solution {
public:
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

    int minDistance(string word1, string word2) {
        int lcs=longestCommonSubsequence(word1, word2);

        return word1.size()+word2.size()-(2*lcs);
        
    }
};