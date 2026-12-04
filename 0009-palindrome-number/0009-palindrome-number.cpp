class Solution {
public:
    int reverse(int x) {
        int revNum=0;
        while(x!=0){
            int digit=x%10;
            if(revNum>INT_MAX/10 || revNum<INT_MIN/10){
                return 0;
            }
            revNum=revNum*10 + digit;
            x=x/10;
        }
        return revNum;
        
    }
    bool isPalindrome(int n) {
        int revNum=reverse(n);
        if(n<0){
            return false;
        }else{
            return n==revNum;
        }
        
    }
};