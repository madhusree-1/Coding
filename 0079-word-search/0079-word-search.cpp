class Solution {
public:
    bool fun(vector<vector<char>>&board,string &word,int idx,vector<vector<int>>&vis,int i,int j){
        if(i < 0 || j >= board[0].size() || j < 0 || i >= board.size() || vis[i][j] == 1 || board[i][j] != word[idx]){
            return false;
        }
        if(idx == word.size()-1) return true;
        
        vis[i][j] = 1;
        bool found = (fun(board,word,idx+1,vis,i-1,j) ||
                      fun(board,word,idx+1,vis,i+1,j) || 
                      fun(board,word,idx+1,vis,i,j-1) || 
                      fun(board,word,idx+1,vis,i,j+1));
        vis[i][j] = 0;

        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<int>>vis(board.size(),vector<int>(board[0].size(),0));
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(fun(board,word,0,vis,i,j)==true) return true;
            }
        }
        return false;
    }
};