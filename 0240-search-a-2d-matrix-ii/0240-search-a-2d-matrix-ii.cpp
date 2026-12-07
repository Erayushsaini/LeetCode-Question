class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int tar) {
        int c=arr[0].size()-1; //this is the stair case method 
        int r=0;

        while(r<arr.size() && c>=0) {
            if(tar==arr[r][c]) {
                return true;
            }else if(tar<arr[r][c]) {
                c--;
            }else {
                r++;
            }
        }
        return false;
    }
};