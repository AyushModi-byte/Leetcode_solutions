class Solution {
public:
    int ways(vector<vector<int>>& dp,int m,int n){
        if(m<0 || n<0) return 0;
        if(dp[m][n]!=-1) return dp[m][n];

        if(m==0 && n==0) return 1;

        int l = ways(dp,m,n-1);
        int r = ways(dp,m-1,n);

        return dp[m][n] = l+r;

    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n,-1));

        return ways(dp,m-1,n-1);
    }
};