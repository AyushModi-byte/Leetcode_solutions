class Solution {
public:
    bool isPalindrome(string s) {
        
        
        string res ="";

        for(unsigned char c:s){
            if(isalnum(c)){
                res += tolower(c);

            }
        }
        int len = res.size();
        for(int i=0;i<len/2;i++){
            if(res[i] != res[len-i-1]) return false;
        }
        return true;
    }
};