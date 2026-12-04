class Solution {
public:
    bool searchInRow(vector<vector<int>>& mat,int target,int row){
        int n=mat[0].size();
        
        int str=0;
        int end=n-1;

        while(str<=end){
            int mid=str +(end-str)/2;

            if(mat[row][mid]==target){
                return true;
            }else if(target<mat[row][mid]){
                end=mid-1;
            }else{
                str=mid+1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& mat, int target) { 
        int m=mat.size();
        int n=mat[0].size();

        int strRow=0;
        int endRow=m-1;

        while(strRow<=endRow){
            int midRow=strRow  + (endRow -strRow)/2;

            if(target>=mat[midRow][0]  &&  target<=mat[midRow][n-1]){
                //then have to apply b.s on the unique row 
                return searchInRow(mat,target,midRow);
            }else if(target>mat[midRow][n-1]){
                strRow=midRow+1;
            }else{
                endRow=midRow-1;
            }
        }
        return false;
    }
};