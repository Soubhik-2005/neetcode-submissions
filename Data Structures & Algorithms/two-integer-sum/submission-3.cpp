class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int, int> mpp;
        for(int i =0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(int i = 0;i<nums.size();i++){
            int required = target - nums[i];
            if(mpp.find(required) != mpp.end()){
                auto it = mpp.find(required);
                if(it->second != i){
                    ans.push_back(i);
                    ans.push_back(it->second);
                    return ans;
                }
            }
        }
        return {};
    }
};
