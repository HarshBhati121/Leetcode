class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
         int n=nums.size();
        vector<int>dp(n,1);
        vector<int>hash(n,n);
        sort(nums.begin(),nums.end());
        
        int lastI=0;
        int maxi=1;
        for(int ind=0;ind<n;ind++){
            
            hash[ind]=ind;
            for(int prev=0;prev<ind;prev++){
                
                if((nums[ind]%nums[prev]==0) && (1+dp[prev]>dp[ind])){
                    dp[ind]=1+dp[prev];
                    hash[ind]=prev;
                }
            }
            
            if(dp[ind]>maxi){
                maxi=dp[ind];
                lastI=ind;
            }
        }
        
        vector<int>temp;
        
        temp.push_back(nums[lastI]);
        while(hash[lastI]!=lastI){
            lastI=hash[lastI];
            temp.push_back(nums[lastI]);
        }
        
        reverse(temp.begin(),temp.end());
        
        
        return temp;
    }
};