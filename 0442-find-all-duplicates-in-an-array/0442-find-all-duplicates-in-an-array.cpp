class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        //we use the inplace index marking technique also called the cycle sort


        int n=nums.size();

        vector<int> dupli;

        for(int i=0;i<n;i++) {
            int index=abs(nums[i])-1;//we use abs aswe are making the element of array negetive while moving abs id mode function 
            if(nums[index]>0) {
                nums[index]=-nums[index];
            }else {
                dupli.push_back(abs(nums[i]));
            }
        }
        return dupli;
    }
};