class Solution {
   public:
    int calc(vector<int> nums, int idx) {
        int mul = 1;
        for (int i = 0; i < nums.size(); i++) {
            if (i == idx) continue;
            mul *= nums[i];
        }
        return mul;
    }
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        int mul = 1;
        for (int i = 0; i < len; i++) {
            mul *= nums[i];
        }
        vector<int> ans;
        for (int i = 0; i < len; i++) {
            if (nums[i] == 0) {
                ans.push_back(calc(nums, i));
            } else
                ans.push_back(mul / nums[i]);
        }
        return ans;
    }
};
