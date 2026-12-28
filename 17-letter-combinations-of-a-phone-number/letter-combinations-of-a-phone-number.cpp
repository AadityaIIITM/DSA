class Solution {
public:
     vector<vector<char>>a={{'a','b','c'},{'d','e','f'},{'g','h','i'},{'j','k','l'},{'m','n','o'},{'p','q','r','s'},{'t','u','v'},{'w','x','y','z'}};
    void helper(vector<vector<char>>&grid,int n,int i,vector<string>&ans,string &s){
        if(i==n){
            ans.push_back(s);
            return;
        }
        
        for(int j=0;j<grid[i].size();j++){
            s.push_back(grid[i][j]);
            helper(grid,n,i+1,ans,s);
            s.pop_back();
        }

    }
    vector<string> letterCombinations(string digit) {
        vector<vector<char>>grid;
        vector<string>ans;
        string s;
        for(int i=0;i<digit.length();i++){
            grid.push_back(a[digit[i]-'2']);
        }
        helper(grid,digit.length(),0,ans,s);
        return ans;
    }
};