class Solution {
public:

    int maxProfit(vector<int>& prices) {
        
        // vector<vector<int>>dp(prices.size()+1,vector<int>(2,0));
        
        vector<int>curr(2,0);
        vector<int>next(2,0);
        int n=prices.size();
        curr[0]=curr[1]=0;

        for(int ind=n-1;ind>=0;ind--){
            for(int buy=0;buy<=1;buy++){

                int profit=0;

                if(buy){
                    profit= max(-prices[ind]+curr[0],0+curr[1]);
        }
        else{
             profit= max(+prices[ind]+curr[1],0+curr[0]);
        }

            next[buy]=profit ; 
            }
            curr=next;
        }
        return curr[1];
    }
};