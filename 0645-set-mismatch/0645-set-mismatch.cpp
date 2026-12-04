class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();

        int actualSum=n*(n+1)/2;

        vector<int> ans;

        unordered_set<int> s;
        
        int sum=0;
        int dupli=0;

        for(int i=0;i<n;i++) {
            sum+=nums[i];

            if(s.find(nums[i])!=s.end()) {
                dupli=nums[i];
            }else {
                s.insert(nums[i]);
            }

        }

        ans.push_back(dupli);

        int miss=0;
        miss=actualSum-sum+dupli;

        ans.push_back(miss);

        return ans;
    }
};