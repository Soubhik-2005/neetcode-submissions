class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mpp;
        for(string s: strs){
            vector<int> hashtable(26,0);
            for(char c:s) hashtable[c -'a']++;
            mpp[hashtable].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto it:mpp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
