class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();

        for(int i=0;i<n;i++){
            nums[i] ^= i;
        }
        int ans = n;
        for(int i=0;i<n;i++){
            if(nums[i]) return i;
        }

        return ans;
    }
};