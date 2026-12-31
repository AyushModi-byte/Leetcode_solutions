class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int l=0;
        int best = 0;
        int n = s.size();

        for(int i=0;i<n;i++){
            while(st.count(s[i])){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[i]);
            best = max(best,i-l+1);

            
        }
        return best;
    }
};