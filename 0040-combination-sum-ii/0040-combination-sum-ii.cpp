class Solution {
public:

    // void cs(vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& curr,int sum,int idx) {
    //     if(sum==target) {
    //         ans.push_back(curr);
    //         return;
    //     }
    //     if(sum>target) {
    //         return;
    //     }
    //     for(int i=idx;i<candidates.size();i++) {
            
    //         curr.push_back(candidates[i]);
    //         cs(candidates,target,ans,curr,sum+candidates[i],i+1);
    //         curr.pop_back();
    //         while(i+1<candidates.size() && candidates[i+1]==candidates[i]) {
    //             i++;
    //         }
    //     }
        
    // }
    // vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
    //     vector<vector<int>> ans;
    //     vector<int> curr;

    //     int sum=0;
    //     sort(candidates.begin(),candidates.end());
    //     cs(candidates,target,ans,curr,sum,0);

    //     return ans;

    // }

    void cs(vector<int>& arr,int target,vector<vector<int>>& ans,vector<int>& curr,int idx) {
        if(target==0) {
            ans.push_back(curr);
            return;   
        }
        if(idx==arr.size() || target<0) {
            return;
        }

        curr.push_back(arr[idx]);

        cs(arr,target-arr[idx],ans,curr,idx+1);
        curr.pop_back();
        while(idx+1 < arr.size() && arr[idx]==arr[idx+1]) {
            idx++;
        }
        cs(arr,target,ans,curr,idx+1);
        
    }
    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        vector<vector<int>> ans;

        vector<int> curr;
        sort(arr.begin(),arr.end());
        cs(arr,target,ans,curr,0);
        return ans ;
    }
};