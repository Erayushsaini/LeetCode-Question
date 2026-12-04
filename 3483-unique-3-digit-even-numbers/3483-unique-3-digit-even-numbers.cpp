class Solution {
public:


    // int getNum(vector<int>& digits,int idx,int num,unordered_set<int> s,int count) {
    //     for(int i=0;i<digits.size();i++) {
    //         if(idx==3) {
    //             count++; 
    //             return count;  
    //         }
    //         if(idx==0 && digits[i]==0) {
    //             continue;
    //         }
    //         if(s.find(i)!=s.end()) {
    //             continue;
    //         } 
    //         if(idx==2 && digits[i]%2!=0) {
    //             continue;
    //         }
    //         num=num*(10*idx)+digits[i];
    //         s.insert(i);
    //         getNum(digits,idx+1,num,s,count);

    //     }
    //     return count;
    // }
    // int totalNumbers(vector<int>& digits) {

    //     // unordered_set<int> s;
        
    //     // return getNum(digits,0,0,s,0);


    // }


      int totalNumbers(vector<int>& digit) {


        unordered_set<int> s;
        int count=0;
        long long num=0;

        int n=digit.size();

        for(int i=0;i<n;i++) {
            if(digit[i]==0) {
                continue;
            }
            for(int j=0;j<n;j++) {
                if(j==i) {
                    continue;
                }
                for(int k=0;k<n;k++) {
                    if(k==j || k==i || digit[k]%2!=0) {
                        continue;
                    }
                    int num = digit[i] * 100
                        + digit[j] * 10
                        + digit[k];
                    
                    if(s.find(num)==s.end()) {
                        s.insert(num);
                        count++;
                    }
                }
            }
        }
        return count;

    }
};