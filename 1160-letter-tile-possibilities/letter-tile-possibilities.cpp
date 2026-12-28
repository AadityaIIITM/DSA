class Solution {
public:
    void helper(string &tiles, string &s,vector<string>&vec, int i){
        if(i==tiles.length()){
            vec.push_back(s);
            return;
        }
        s.push_back(tiles[i]);
        helper(tiles,s,vec,i+1);
        s.pop_back();
        helper(tiles,s,vec,i+1);

    }
    int numTilePossibilities(string tiles) {
        string s;
        vector<string>vec;
        helper(tiles,s,vec,0);
        sort(vec.begin(), vec.end());
        vec.erase(unique(vec.begin(), vec.end()), vec.end());
        int originalSize = vec.size();
        for (int i = 0; i < originalSize; i++) {
        string cur = vec[i];
        next_permutation(cur.begin(), cur.end());
        while (cur != vec[i]) {
        vec.push_back(cur);
        next_permutation(cur.begin(), cur.end()); 
    }
}
        sort(vec.begin(), vec.end());
        vec.erase(unique(vec.begin(), vec.end()), vec.end());
        return vec.size()-1;
    }
};