class Solution {
public:
    void helper(vector<int>&nums,vector<int>&ele,vector<vector<int>>&ans,int i,int target,int k){
        if(target==0&&ele.size()==k){
            ans.push_back(ele);
            return;
        }
        if(i>=nums.size()){
            return;
        }
        ele.push_back(nums[i]);
        helper(nums,ele,ans,i+1,target-nums[i],k);
        ele.pop_back();
        helper(nums,ele,ans,i+1,target,k);
    }
    vector<vector<int>> combinationSum3(int k, int target) {
        vector<int>nums={1,2,3,4,5,6,7,8,9};
        vector<int>ele;
        vector<vector<int>>ans;
        helper(nums,ele,ans,0,target,k);
        return ans;
    }
};