class Solution {
public:


// this can only be used when there is not -ve numbers



    // void setNeg(vector<vector<int>>& arr,int r,int c) {
    //     for(int j=0;j<arr[0].size();j++) {
    //         if(arr[r][j]>0) {
    //             arr[r][j]=-arr[r][j];
    //         }
    //     }

    //     for(int j=0;j<arr.size();j++) {
    //         if(arr[j][c]>0) {
    //             arr[j][c]=-arr[j][c];
    //         }
    //     }
    // }
    // void setZeroes(vector<vector<int>>& arr) {
    //     int r=arr.size();
    //     int c=arr[0].size();


    //     for(int i=0;i<r;i++) {
    //         for(int j=0;j<c;j++) {
    //             if(arr[i][j]==0) {
    //                 setNeg(arr,i,j);
    //             }
    //         }
    //     }



    //     //set zero

    //     for(int i=0;i<r;i++) {
    //         for(int j=0;j<c;j++) {
    //             if(arr[i][j]<0) {
    //                 arr[i][j]=0;
    //             }
    //         }
    //     }
    // }


//using 0(m.n) space complexity 


    // void setZeroes(vector<vector<int>>& arr) {

    // }

//using 0(m+n) space complexity 

    //  void setZeroes(vector<vector<int>>& arr) {

    // }


    //most optimized soltion using 0(1) space complexity and for all +ve and -ve number 

     void setZeroes(vector<vector<int>>& arr) {
        int r=arr.size();
        int c=arr[0].size();

        //two edge cases if the first row or first column is completly 0 then whole matrix is set to 0

        bool row =true;
        bool cols=true;

        for(int i=0;i<c;i++) {
            if(arr[0][i]!=0) {
                row=false;
            }
        }
        for(int i=0;i<r;i++) {
            if(arr[i][0]!=0) {
                cols=false;
            }
        }

        if(row||cols) {
            for(int i=0;i<r;i++) {
                for(int j=0;j<c;j++) {
                    arr[i][j]=0;
                }
            }
            return ;
        }
        
//as we are using the first row and column as markers
        //checker for first row and column if there is 0 in it so in last we make the first row and column to zero

        row=false;
        cols=false;


        for(int i=0;i<c;i++) {
            if(arr[0][i]==0) {
                row=true;
            }
        }

        for(int i=0;i<r;i++) {
            if(arr[i][0]==0) {
                cols=true;
            }
        }


        //mark down for all other matrix elements 

        for(int i=1;i<r;i++) {
            for(int j=1;j<c;j++) {
                if(arr[i][j]==0) {
                    arr[i][0]=0;
                    arr[0][j]=0;
                }
            }
        }


        //making 0 in matrix 

        for(int i = 1; i < r; i++) {
            for(int j = 1; j < c; j++) {
                if(arr[i][0]==0||arr[0][j]==0) {
                    arr[i][j]=0;
                }
            }
        }


        //making of 1st   row and 1st column zero if needed 

        if(row) {
            for(int i=0;i<c;i++) {
                arr[0][i]=0;
            }
        }

        if(cols) {
            for(int i=0;i<r;i++) {
                arr[i][0]=0;
            }
        }
    }
};