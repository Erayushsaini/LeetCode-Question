class Solution {
public:
    vector<int> fairCandySwap(vector<int>& alice, vector<int>& bob) {
        int as=0;
        int bs=0;
        vector<int> ans;
        for(int i=0;i<alice.size();i++) {
            as+=alice[i];
        }
        for(int i=0;i<bob.size();i++) {
            bs+=bob[i];
        }


        for(int i=0;i<alice.size();i++) {
            for(int j=0;j<bob.size();j++) {
                int curra=as-alice[i]+bob[j];
                int currb=bs-bob[j]+alice[i];

                if(curra==currb) {
                    ans.push_back(alice[i]);
                    ans.push_back(bob[j]);
                    return ans;
                }
            }
        }

        return ans;
    }
};