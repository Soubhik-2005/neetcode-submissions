class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int, int> mpp;
        for(int i = 0;i<nums.size();i++){
            int required = target - nums[i];
            if(mpp.find(required) != mpp.end()){
                auto it = mpp.find(required);
                    ans.push_back(it->second);
                    ans.push_back(i);
                    return ans;
            }
            else{
                mpp[nums[i]] = i;
            }

        }
        return {};
    }
};
