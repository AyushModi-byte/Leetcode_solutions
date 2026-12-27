class Solution {
public:
    int cnt(vector<int> &dp,int n){
        
        if(n==1) return 1;
        if(n==2) return 2;
        if(dp[n]!=-1) return dp[n];

        int l = cnt(dp,n-1);
        int k = cnt(dp,n-2);
        return dp[n] = l+k;
    }
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        
        return cnt(dp,n);
    }
};