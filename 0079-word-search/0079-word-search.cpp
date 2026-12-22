class Solution {
public:
    bool dfs(int i,int j,int ind,string &word,vector<vector<char>>&board){
        int n=board.size();
        int m=board[0].size();
        if(ind==word.size()) return true;
        if(i>=n || j>=m || i<0 || j<0 ) return false;

        if(board[i][j]!=word[ind]) return false;

        char temp=board[i][j];
        board[i][j]='#';

        bool found=(dfs(i+1,j,ind+1,word,board) || dfs(i,j+1,ind+1,word,board) ||dfs(i-1,j,ind+1,word,board) ||dfs(i,j-1,ind+1,word,board)  ) ;

        board[i][j]=temp;
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(dfs(i,j,0,word,board)){
                    return true;
                }
            }
        }
        return false;
    }
};