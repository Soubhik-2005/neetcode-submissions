class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mpp;
        for(int i:nums){
            mpp[i]++;
        }
        vector<pair<int,int>> v;
         for(auto it:mpp){
            v.push_back({it.second,it.first});
         }
         vector<vector<int>> temp(nums.size()+1);
         for(auto it: v){
            temp[it.first].push_back(it.second);
         }
         vector<int> ans;
         for(int i = nums.size() ;i >=0;i--){
            for(auto it:temp[i]){
                ans.push_back(it);
                if(ans.size() ==k) return ans;
            }
         }
         return {};
    }
};
