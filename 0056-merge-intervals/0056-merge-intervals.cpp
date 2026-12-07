class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end());
        vector<vector<int>> ans;
        int n=arr.size();
        int i=1;
        int Min=arr[0][0];
        int Max=arr[0][1];
        while(i<n) {
            if(arr[i][0]>Max) {
                ans.push_back({Min,Max});
                Min=arr[i][0];
                Max=arr[i][1];
                i++;
            }else {
                Min=min(Min,arr[i][0]);
                Max=max(Max,arr[i][1]);
                i++;
            }
        }
        ans.push_back({Min,Max});

        return ans;
    }
};