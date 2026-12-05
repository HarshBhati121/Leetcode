class Solution {
public:

    int fnc(vector<int>& nums, int target,int ind){

        if(ind <0){
            return target==0;
        }
        

        int add=fnc(nums,target+nums[ind],ind-1);
        int sub=fnc(nums,target-nums[ind],ind-1);

        return add+sub;

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        
        return fnc(nums,target,nums.size()-1);
    }
};