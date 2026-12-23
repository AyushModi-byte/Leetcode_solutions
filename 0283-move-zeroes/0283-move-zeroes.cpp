class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int len = nums.size();
        int count =0;
        for(int i=0;i<len;i++){
            if(nums[i]==0) count++;
        }
        int pos = 0;
        int num = 0;

        while(pos<=len-count-1){
            if(nums[num]!=0){
                nums[pos] = nums[num];
                pos++;
            }
            num++;
        }
        for(int i=len;i>len-count;i--){
            nums[i-1]=0;
        }
    }
};