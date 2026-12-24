class Solution {
public:
    int solve(int n,vector<int> &dp)
    { 
        if(n==0) return 0;

        if(n==1) return 1;

        if(dp[n] != -1)
        {
            return dp[n];
        }

        return dp[n]=solve(n-1,dp)+solve(n-2,dp);
    }
    int fib(int n) {
        
        vector<int>dp(n+1,-1);
        return solve(n,dp);

        // if(n<=1) using recursion 
        // {
        //     return n;
        // }
        // else
        // {
        //     return fib(n-2)+fib(n-1);
        // }

            //method 2
        // int t0=0,t1=1,s=0,i;
        // if(n<=1)
        // {
        //     return n;
        // }
        
        // for(i=2;i<=n;i++)
        // {
        //     s=t0+t1;
        //     t0=t1;
        //     t1=s;
        // }
        // return s;

        //using Dynamic Programming

    }
};