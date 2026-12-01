class Solution {
public:

    bool search(vector<vector<char>> &board,vector<vector<int>>& checker,string word,int r,int c,int step) {
        if(r<0 || c<0 || r>=board.size() || c>=board[0].size() ||checker[r][c]==1) {
            return false;
        }
        if(board[r][c]!=word[step]) {
            return false;
        }
        
        checker[r][c]=1;
        if(step==word.length()-1) {
            return true;
        }
        if(search(board,checker,word,r,c+1,step+1)) {
            return true;
        }
        if(search(board,checker,word,r,c-1,step+1)) {
            return true;
        }
        if(search(board,checker,word,r-1,c,step+1)) {
            return true;
        }
        if(search(board,checker,word,r+1,c,step+1)) {
            return true;
        }
        checker[r][c]=0;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>> checker(board.size(),vector<int>(board[0].size(),0));  //instead of using the checker you can also change the current element with the # and store its original value in the temp and if not got true than can chnage again to previous value using the temp
        int r=board.size();
        int c=board[0].size();


//two egde cases 
        if(r*c <word.length()) {
            return false;
        }
        if(r+c==2){
            if(board[0][0]==word[0]) {
                return true;
            }else {
                return false;
            }
            
        }
        for(int i=0;i<board.size();i++) {
            for(int j=0;j<board[0].size();j++) {
                if(search(board,checker,word,i,j,0)) {
                    return true;
                }
            }
        }
        return false;
    }
};