// class Solution {
// public:

//     // bool check(vector<vector<char>>& board,string word,int n,int r,int c,int step,vector<vector<int>>& checker) {
//     //     //base cases 
//     //     if(r<0 || r>=board.size() || c<0 || c>=board[0].size() || checker[r][c]==1) {
//     //         return false;
//     //     }
//     //     if(board[r][c]!=word[step]) {
//     //         return false;
//     //     }

//     //     checker[r][c]=1;
//     //     if(step==n-1) {
//     //         return true;
//     //     }



//     //     if( check(board,word,n,r-1,c,step+1,checker)) return true;

//     //     if (check(board,word,n,r+1,c,step+1,checker)) return true;

//     //     if (check(board,word,n,r,c+1,step+1,checker)) return true;

//     //     if( check(board,word,n,r,c-1,step+1,checker)) return true;
//     //     checker[r][c] = 0;
//     //     return false;
//     // }
//     // bool wordFind(vector<vector<char>>& board,string word,int n) {
//     //     for(int i=0;i<board.size();i++) {

//     //         for(int j=0;j<board[0].size();j++) {

//     //             if(board[i][j]==word[0]) {

//     //                 vector<vector<int>> checker(board.size(),vector<int>(board[0].size(),0));

//     //                  if(check(board,word,n,i,j,0,checker)) {

//     //                     return true;
//     //                  }
//     //             }
//     //         }
//     //     }
//     //     return false;
//     // }


//     // vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
//     //     int N=words.size();

//     //     vector<string> ans;

//     //     for(int i=0;i<N;i++) {

//     //         int n=words[i].length();

//     //         if(wordFind(board,words[i],n)) {

//     //             ans.push_back(words[i]);
//     //         }
//     //     }
//     //     return ans;
//     // }



//     //this will give the tle for large number of the word so use the tri data structure for the optimization 

    
// };




class Solution {
public:

    // Trie Node
    struct TrieNode {
        TrieNode* children[26];
        string word;

        TrieNode() {
            for(int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }

            word = "";
        }
    };

    // Insert a word into Trie
    void insert(TrieNode* root, string& s) {

        TrieNode* curr = root;

        for(char ch : s) {

            int idx = ch - 'a';

            if(curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }

            curr = curr->children[idx];
        }

        curr->word = s;
    }


    // DFS + Backtracking
    void dfs(vector<vector<char>>& board,
             int r, int c,
             TrieNode* node,
             vector<string>& ans) {

        // Boundary check
        if(r < 0 || r >= board.size() ||
           c < 0 || c >= board[0].size() ||
           board[r][c] == '#') {
            return;
        }

        char ch = board[r][c];

        int idx = ch - 'a';

        // Check whether this character exists in Trie
        if(node->children[idx] == nullptr) {
            return;
        }

        TrieNode* next = node->children[idx];

        // Word found
        if(next->word != "") {
            ans.push_back(next->word);

            // Avoid duplicate answers
            next->word = "";
        }

        // Mark visited
        board[r][c] = '#';

        // Explore four directions
        dfs(board, r-1, c, next, ans);
        dfs(board, r+1, c, next, ans);
        dfs(board, r, c-1, next, ans);
        dfs(board, r, c+1, next, ans);

        // Backtracking
        board[r][c] = ch;
    }


    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        vector<string> ans;

        // Step 1: Build Trie
        TrieNode* root = new TrieNode();

        for(string& s : words) {
            insert(root, s);
        }

        // Step 2: Start DFS from every cell
        for(int i = 0; i < board.size(); i++) {

            for(int j = 0; j < board[0].size(); j++) {

                dfs(board, i, j, root, ans);
            }
        }

        return ans;
    }
};
