class Solution {
public:
    int solve(vector<int>& nums,vector<int>& dp,int i,int n)
    {
        if(i>n) return 0;

        if(dp[i] !=-1)
        {
            return dp[i];
        }

        int take=nums[i]+solve(nums,dp,i+2,n);
        int skip=solve(nums,dp,i+1,n);
        
        return dp[i]=max(take,skip);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();

        if(n==1)return nums[0];

        vector<int>dp(n+1,-1);

        //case1 choosing index0
        int case1=solve(nums,dp,0,n-2);

        vector<int>dp2(n+1,-1);
        //case2 choosing index1
        int case2=solve(nums,dp2,1,n-1);

        return max(case1,case2);
    }
};