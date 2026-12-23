class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int len = numbers.size();

        int s = 0;
        int l = len-1;

        while(s<l){
            int sum = numbers[s]+numbers[l];
            if(sum==target) return{s+1,l+1};
            if(sum<target) s++;
            else l--;
        }
        return {};
    }
};