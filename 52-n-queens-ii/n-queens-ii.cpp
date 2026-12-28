class Solution {
public:
    int ans=0;
    int r;
    int c;
    bool is_safe(vector<vector<char>>&board,int row,int col){
        //horizontal
        int n=board.size();
        for(int i=0;i<n;i++){
            if(board[row][i]=='Q'){
                return false;
            }
        }
        //vertical
        for(int i=0;i<n;i++){
            if(board[i][col]=='Q'){
                return false;
            }
        }
        //left diagonal
        for(int i=row,j=col;i>=0&&j>=0;i--,j--){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        //right diagonal
        for(int i=row,j=col;i>=0&&j<n;i--,j++){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        return true;
    }
    void helper(vector<vector<char>>&grid, int idx){
        //Base Case Start
        if(idx==grid.size()){
            ans++;
            return;
        }
        //Base Case End
        for(int i=0;i<grid.size();i++){
            if(is_safe(grid,idx,i)==true){
                grid[idx][i]='Q';
                helper(grid,idx+1);
                grid[idx][i]='.';
            }
        }
        

    }
    int totalNQueens(int n) {
       vector<vector<char>> grid(n, vector<char>(n, '.'));
       helper(grid,0);
       return ans;


    }
};