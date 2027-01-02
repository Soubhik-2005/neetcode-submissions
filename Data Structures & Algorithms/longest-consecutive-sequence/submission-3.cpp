class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int cnt = 0, maxcnt = 0;
        for (int i : nums) s.insert(i);
        for (int i : s) {
            int item = i;
            if (s.find(item - 1) == s.end()) {
                while (s.find(item) != s.end()) {
                    cnt++;
                    item++;
                }
                maxcnt = max(maxcnt,cnt);
                cnt = 0;
            }
        }
        return maxcnt;
    }
};
