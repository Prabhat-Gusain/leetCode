class Solution {
public:
    int solve(int n , vector<int>& dp)
    {
        if(n<0)
        {
            return 0;
        }
        if(n==0)
        {
            return 1;
        }

        if(dp[n] !=-1)
        {
            return dp[n];
        }

        int one_step=solve(n-1,dp);
        int two_step=solve(n-2,dp);

        return dp[n]= one_step+two_step;
    }
    int climbStairs(int n) { //using recursion
        vector<int>dp(46,-1);
        return solve(n,dp);
        
        //method 2
        // int prev1=1;
        // int prev=1;
        // int temp=0;

        // if(n<=1)
        // {
        //     return n;
        // }

        // for(int i=2;i<=n;i++)
        // {
        //     temp=prev+prev1;
        //     prev1=prev;
        //     prev=temp;
        // }
        // return temp;
    }
};