class Solution {
public:
    void helper(vector<int>&nums,int i,int j,vector<vector<int>>&ans){

        //Base Case Start
        if(i==nums.size()){
            ans.push_back(nums);
            return;
        }
        if (j == nums.size()) {
            
            return; 
        }
        //Base Case End

        //Recursion Logic Start
        swap(nums[i],nums[j]);
        helper(nums,i+1,i+1,ans);
        //Recursion Logic End

        //Backtracing Logic Start 
        swap(nums[i],nums[j]);
        //Backtracking Logic End

        //Furthur Recursion Start
        helper(nums,i,j+1,ans);
        // Furthur Recursion End
    }
        
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>>ans;
        helper(nums,0,0,ans);
        sort(ans.begin(),ans.end());
        sort(ans.begin(), ans.end());
ans.erase(unique(ans.begin(), ans.end()), ans.end());
        return ans;
    }
};