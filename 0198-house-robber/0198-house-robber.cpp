class Solution {
public:
    int maxi(vector<int> &dp,vector<int> nums,int n){
        if(n<0) return 0;
        if(dp[n]!=-1) return dp[n];

        int r = nums[n]+maxi(dp,nums,n-2);
        int nr = maxi(dp,nums,n-1);

        return dp[n]=max(r,nr);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);

        return maxi(dp,nums,n-1);
    }
};