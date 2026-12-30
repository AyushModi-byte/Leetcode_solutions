class Solution {
public:
    int w(vector<vector<int>>& obstacleGrid,vector<vector<int>>& dp,int m,int n){
        if(m<0 || n<0) return 0;
        if(obstacleGrid[m][n]>0) return 0;
        if(dp[m][n]!=-1) return dp[m][n];

        if(m==0&&n==0) return 1;
        int l = w(obstacleGrid,dp,m,n-1);
        int r = w(obstacleGrid,dp,m-1,n);

        return dp[m][n]=l+r;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<vector<int>> dp(m,(vector<int>(n,-1)));

        return w(obstacleGrid,dp,m-1,n-1);
    }
};