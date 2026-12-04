class Solution {
public:

    bool checkPalin(string r) {
        int str=0;
        int end=r.length()-1;

        while(str<end) {
            if(r[str]!=r[end]){
                return false;
            }
            str++;
            end--;
        }
        return true;
    }
    string bitNm(int val) {
            
        string ans=bitset<8>(val).to_string();
        return ans;
    }
    bool isPalindromic(string s) {

        string ans="";
        for(int i=0;i<s.length();i++) {
            string num=bitNm(s[i]);
            ans+=num;
        }
        return checkPalin(ans);
    }
};