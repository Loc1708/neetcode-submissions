class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        unordered_set<int> set(nums.begin(), nums.end());
        int theBest = 0;
        for (auto x : set) {
            if (set.find(x - 1) == set.end()) {
                int cur = x;
                int length = 1;
                while (set.find(cur + 1) != set.end()) {
                    cur++;
                    length++;
                }
                theBest = max(theBest, length);
            }
        }

        return theBest;
    }
};
