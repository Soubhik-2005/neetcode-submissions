class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for (int i : nums) {
            s.insert(i);
        }
        unordered_set<int> seen;
        int cnt = 0, maxcnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            int item = nums[i];
            if (seen.find(item) != seen.end()) continue;
            while (s.find(item) != s.end()) {
                cnt++;
                maxcnt = max(maxcnt, cnt);
                seen.insert(item++);
            }
            cnt = 0;
        }
        return maxcnt;
    }
};
