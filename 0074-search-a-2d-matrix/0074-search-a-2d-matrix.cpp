class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r=matrix.size();

        int c=matrix[0].size();

        int str=0;

        int end=r-1;
        while(str<=end) {
            int mid=str+(end-str)/2;

            if(target>=matrix[mid][0]  && target<=matrix[mid][c-1]) {
                int str2=0;
                int end2=c-1;

                while(str2<=end2) {
                    int mid2=str2+(end2-str2)/2;

                    if(target==matrix[mid][mid2]) {
                        return true;
                    }else if (target<matrix[mid][mid2]) {
                        end2=mid2-1;
                    }else {
                        str2=mid2+1;
                    }
                }
                return false;
            }else if(target>matrix[mid][0]) {
                str=mid+1;
            }else {
                end=mid-1;
            }
        }

        return false;
    }
};