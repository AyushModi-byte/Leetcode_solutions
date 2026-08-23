class Solution {
public:
    vector<int> mini(vector<int>& stones,int x,int y){
        
        if(x<0 || y<0) return stones;
        sort(stones.begin(),stones.end());
        int n = stones.size();

        if(stones[y]==stones[x] ) {
            stones.pop_back();
            stones.pop_back();
            return mini(stones,x-2,y-2);
        }
        else if(stones[y]>stones[x]){
            int temp = stones[y]-stones[x];
            stones.pop_back();
            stones.pop_back();
            stones.push_back(temp);
        }

        return mini(stones,x-1,x);
    }
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        if(n==1 ) return stones[0];
        sort(stones.begin(),stones.end());

        vector<int> ans = mini(stones,n-2,n-1);
        if (ans.size() == 0) return 0;
        return ans[0];
    }
};