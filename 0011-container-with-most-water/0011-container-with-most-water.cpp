class Solution {
public:
    int maxArea(vector<int>& height) {
        int area = min(height[0],height[1]);
        int s = height.size();
        int l = 0;
        int r = s-1;

        while(l<r){
            area = max(area,min(height[l],height[r])*(r-l));
            if(height[l]>height[r]){
                
                r--;
            }
            else {
                
                l++;
            }

        }

        return area;
    }
};