class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int s = nums.size();
        vector<vector<int>> ans = {};
        sort(nums.begin(),nums.end());
        int curr = nums[0];
        for(int i=0;i<s-1;i++){
            if(i!=0 && nums[i]==curr) continue;
            curr = nums[i];
            int j = i+1;
            int k = s-1;
            while(j<k){
                int sum = nums[j]+nums[k];
                if(sum == -nums[i]) {
                    ans.push_back({nums[i],nums[j],nums[k]});
                    while(j<k&&nums[j]==nums[j+1]){
                        j++;
                    };
                    j++;
                }

                else if(sum<-nums[i]) j++;
                else k--;
            }
        }

        return ans;
    }
};