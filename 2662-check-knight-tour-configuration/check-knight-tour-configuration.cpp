class Solution {
public:
    
    bool helper(vector<vector<int>>&grid,int r, int c,int n,int r_pos){
       //base case starts
        if (r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != r_pos) {
            return false;
        }
        if(grid[r][c]==(n*n)-1&&r_pos==(n*n)-1){
            return true;
        }
        //base case ends
        
       return helper(grid, r - 2, c + 1, n,r_pos+1) ||
               helper(grid, r - 1, c + 2, n,r_pos+1) ||
               helper(grid, r + 1, c + 2, n,r_pos+1) ||
               helper(grid, r + 2, c + 1, n,r_pos+1) ||
               helper(grid, r + 2, c - 1, n,r_pos+1) ||
               helper(grid, r + 1, c - 2, n,r_pos+1) ||
               helper(grid, r - 1, c - 2, n,r_pos+1) ||
               helper(grid, r - 2, c - 1, n,r_pos+1);
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        bool x=helper(grid,0,0,grid.size(),0);
        return x;
    }
};