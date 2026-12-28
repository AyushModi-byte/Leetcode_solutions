class Solution {
public:
    int robber(vector<int>& dp,vector<int>& nums ,int n,int start){
        if(n<start) return 0;
        if(dp[n]!=-1) return dp[n];
        
        int r = nums[n]+robber(dp,nums,n-2,start);
        int nr = robber(dp,nums,n-1,start);

        return dp[n] = max(r,nr);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        vector<int> dp1(n,-1),dp2(n,-1);
        
        return max(robber(dp1,nums,n-2,0),robber(dp2,nums,n-1,1)); 
    }
};