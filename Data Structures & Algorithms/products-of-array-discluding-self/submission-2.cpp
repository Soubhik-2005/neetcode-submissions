class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int len = nums.size();
        vector<int> prefix(len);
        vector<int> postfix(len);

        // prefix ans postfix
        int mul1 = 1, mul2 = 1;
        for (int i = 0; i < len; i++) {
            mul1 *= nums[i];
            mul2 *= nums[len - i - 1];
            prefix[i] = mul1;
            postfix[len - i - 1] = mul2;
        }

        vector<int> ans(len);
        ans[0] = postfix[1];
        ans[len - 1] = prefix[len - 2];

        for (int i = 1; i < len-1; i++) {
            ans[i] = prefix[i - 1] * postfix[i + 1];
        }
        return ans;
    }
};
