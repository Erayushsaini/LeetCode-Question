class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();

        int strow=0;
        int erow=m-1;
        int stcol=0;
        int ecol=n-1;

        vector<int> ans;

        while(strow<=erow  &&  stcol<=ecol){
            //top

            for(int j=stcol;j<=ecol;j++){
                ans.push_back(mat[strow][j]);
            }

            //right

            for(int j=strow+1;j<=erow;j++){
                ans.push_back(mat[j][ecol]);
            }

            //bottom

            for(int j=ecol-1;j>=stcol;j--){
                if(strow==erow){
                    break;
                }
                ans.push_back(mat[erow][j]);
            }

            //left

            for(int j=erow-1;j>=strow+1;j--){
                if(stcol==ecol){
                    break;
                }
                ans.push_back(mat[j][stcol]);
            }
            strow++;
            erow--;
            stcol++;
            ecol--;
        }
        return ans;
        
        
    }
};