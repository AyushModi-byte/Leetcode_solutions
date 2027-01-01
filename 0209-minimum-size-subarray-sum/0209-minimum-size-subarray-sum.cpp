class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int l = 0;
        int best = INT_MAX;
        int sum = 0;
        
        for(int i=0;i<n;i++){
            sum+=nums[i];
            while(sum>=target){
                best = min(best,i-l+1);
                sum -=nums[l++];
            }
        }

        return (best != INT_MAX)?best:0;

    }
};