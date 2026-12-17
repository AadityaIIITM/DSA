class Solution {
public:
    int ways=0;
    void helper(vector<vector<int>>&grid,int row,int col,int rem){
        if(row>=grid.size()||row<0||col>=grid[0].size()||col<0||grid[row][col]==-1){
            return;
        }
        if (grid[row][col] == 2) {
            if (rem == 1) {  
                ways++;
            }
            return;
        }
        int curr=grid[row][col];
        grid[row][col]=-1;
        
        helper(grid,row-1,col,rem-1);
        helper(grid,row+1,col,rem-1);
        helper(grid,row,col+1,rem-1);
        helper(grid,row,col-1,rem-1);
        grid[row][col]=curr;

    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        int i=0;
        int j=0;
        int rem=0;
        for(int row=0;row<grid.size();row++){
            for(int col=0;col<grid[0].size();col++){
                if(grid[row][col]==1){
                    i=row;
                    j=col;
                }
                if (grid[row][col] != -1) {  
                rem++;
                }
            }
        }
        helper(grid,i,j,rem);
        return ways;
    }
};