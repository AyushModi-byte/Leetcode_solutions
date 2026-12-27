class Solution {
public:
    int mini(vector<int>& dp,vector<int> cost,int n){
        if(n<=1) return 0;
        

        if(dp[n]!=-1) return dp[n];

        int nt =  cost[n-1]+mini(dp,cost,n-1);
        int t = cost[n-2] + mini(dp,cost,n-2);

        return dp[n]=min(nt,t);

    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n+1,-1);

        return mini(dp,cost,n);
    }
};