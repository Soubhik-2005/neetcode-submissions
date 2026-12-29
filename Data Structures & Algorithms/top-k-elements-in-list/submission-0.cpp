class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        vector<int> ans;
        for(int i :nums){
            mpp[i]++;
        }
        vector<pair<int,int>> v;
        for(auto it:mpp){
            v.push_back({it.second,it.first});
        }
        sort(v.begin(), v.end());
        for(int i= 0;i<k;i++){
            ans.push_back(v[v.size()-1-i].second);
        }
        return ans;
    }
};
