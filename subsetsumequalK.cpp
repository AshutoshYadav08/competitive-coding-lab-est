class Solution {


public:

    vector<vector<int>> dp;

    Solution(){
        dp.assign(201,vector<int>(20001,-1));
    }
    bool solve(vector<int> & nums, int i , int k){

        if(k == 0 ) return true;

        if(i == nums.size() || k < 0 ) return false;


        if(dp[i][k] == -1){
            bool not_take = solve(nums,i+1,k);
            bool take = solve(nums,i+1,k-nums[i]);

            return dp[i][k] = not_take || take;

        }

        return dp[i][k];
        
    }

    bool canPartition(vector<int>& nums) {

        int sum = accumulate(nums.begin(),nums.end(),0);

        if(sum % 2 == 0){
            return solve(nums,0,sum/2);



        }else return false;
        
    }
};