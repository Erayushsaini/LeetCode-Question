class Solution {
public:
    
    bool IsAlphaNum(char ch){
        if((ch<='9'  &&  ch>='0')  ||
            (tolower(ch)>='a'  &&  tolower(ch)<='z')){
                return true;
            }
            return false;
    }
    bool isPalindrome(string s) {
        int st=0;
        int end=s.length()-1;

        while(st<end){
            if(!IsAlphaNum(s[st])){
                st++;
                continue;
            }
            if(!IsAlphaNum(s[end])){
                end--;
                continue;
            }
            if(tolower(s[st])!=tolower(s[end])){
                return false;
            }
            st++;
            end--;


        }
        return true;
    }
};