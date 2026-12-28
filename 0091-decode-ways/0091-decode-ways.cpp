class Solution {
public:
    int ways(vector<int> & dp,string& s,int n){
        if(n == 0) return 1;
        if(dp[n] != -1) return dp[n];

        int res = 0;
        // take one digit
        if(s[n-1] != '0') res += ways(dp, s, n-1);

        // take two digits
        if(n >= 2){
            int num = stoi(s.substr(n-2, 2));
            if(num >= 10 && num <= 26) res += ways(dp, s, n-2);
        }
        return dp[n] = res;
        
    }
    int numDecodings(string s) {
        int n = s.size();

        vector<int> dp(n+1,-1);

        return ways(dp,s,n);
    }
};