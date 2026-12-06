class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        // unordered_map<int,int> m;

        // for(int i=1;i<=n;i++) {
        //     m[i]=0;
        // }

        // for(int i=0;i<n;i++) {
        //     int ele=nums[i];
        //     m[ele]++;
        // }
        // for(auto i=m.begin();i!=m.end();i++) {
        //     if(i->second==0) {
        //         ans.push_back(i->first);
        //     }
        // }
        // return ans;



        //other appraoch 

        vector<int> count(n+1,0);//we use the n+1 as in the array number are from 1 to n so no count for 0 when run loop so when checking loop run run from i=1

        for(int i=0;i<n;i++) {
            count[nums[i]]++;
        }

        for(int i=1;i<n+1;i++) {
            if(count[i]==0) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};