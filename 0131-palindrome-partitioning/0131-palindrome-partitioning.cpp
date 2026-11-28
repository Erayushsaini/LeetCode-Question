class Solution {
public:

    // bool isPalindrome(string curr) {
    //     string rev=curr;
    //     reverse(rev.begin(),rev.end());
    //     if(curr==rev) {
    //         return true;
    //     }
    //     return false;
    // }


    // void pp(vector<vector<string>>& ans,vector<string>& result,string s,string curr,int n,int idx) {

    //     if(idx==n) {
    //         ans.push_back(result);
    //         return;
    //     }
    //     for(int i=idx;i<n;i++) {
    //         curr+=s.substr(i,1);//or s[i];

    //         if(isPalindrome(curr)) {
    //             result.push_back(curr);
    //             pp(ans,result,s,"",n,i+1);
    //             result.pop_back();

    //         }
    //     }
    // }
    // vector<vector<string>> partition(string s) {
    //     vector<vector<string>> ans;
    //     vector<string> result;

    //     int n=s.length();
    //     string curr="";
    //     pp(ans,result,s,curr,n,0);
    //     return ans;

    // }

    bool isPalindrome(string s) {
        string rev=s;
        reverse(rev.begin(),rev.end());
        return s==rev;
    }
    void pp(vector<vector<string>>& ans  ,vector<string>& partetion,string s) {
        if(s.size()==0) {
            ans.push_back(partetion);
            return;
        }
        for(int i=0;i<s.size();i++) {

            string part=s.substr(0,i+1);
            if(isPalindrome(part)) {
                partetion.push_back(part);
                pp(ans,partetion,s.substr(i+1));
                partetion.pop_back();
            }
        }
    }



    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> partetion;

        pp(ans,partetion,s);
        return ans;

    }

};