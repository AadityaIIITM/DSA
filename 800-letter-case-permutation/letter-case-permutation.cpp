class Solution {
public:
    void change(char& c) {
        if (c >= 'A' && c <= 'Z') {
            c += 32;
        } else if (c >= 'a' && c <= 'z') {
            c -= 32;
        }
    }
    void helper(string &s,int i,vector<string>&ans){
        if(i==s.length()){
            ans.push_back(s);
            return;
        }
        if((s[i]>=65&&s[i]<=90)||(s[i]>=97&&s[i]<=122)){
            change(s[i]);
            int curr=i;
            helper(s,i+1,ans);
            change(s[curr]);
            helper(s,i+1,ans);
        }
        else{
            helper(s,i+1,ans);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        helper(s,0,ans);
        return ans;
    }
};