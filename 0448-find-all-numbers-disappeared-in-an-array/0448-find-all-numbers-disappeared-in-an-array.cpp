class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        // unordered_map<int,int> m;
//as  here there is no indexing system so need 3 loop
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

    //     vector<int> count(n+1,0);//we use the n+1 as in the array number are from 1 to n so no count for 0 when run loop so when checking loop run run from i=1

    //     for(int i=0;i<n;i++) {
    //         count[nums[i]]++;
    //     }

    //     for(int i=1;i<n+1;i++) {
    //         if(count[i]==0) {
    //             ans.push_back(i);
    //         }
    //     }

    //     return ans;




    //most optimized approach withot extra space and o(n) time complexity

    //for this we have to do inplace changes use the orignal array as the hash 
    //so we do as when while travesing get a number at i we do that mark the corresponding array index to it that value -1  so in the that position remain positive which is not reached as there correspondng element not exist 



    for(int i=0;i<n;i++) {
        int index=abs(nums[i])-1;

        if(nums[index]>0) {
            nums[index]=-nums[index];
        }
    }

    for(int i=0;i<n;i++) {
        if(nums[i]>0) {
            ans.push_back(i+1);
        }
    }
    return ans;
    }
};