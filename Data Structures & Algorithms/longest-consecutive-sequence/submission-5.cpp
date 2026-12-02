class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()== 0) return 0;
        unordered_set<int> set;
        for (int i = 0; i < nums.size(); i++) {
            set.insert(nums[i]);
        }

        nums.clear();
        for (auto x : set) nums.push_back(x);
        sort(nums.begin(), nums.end());

        vector<int> res(0);
        vector<int> tam;
        tam.push_back(nums[0]);

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - nums[i - 1] == 1) {
                tam.push_back(nums[i]);
            } else {
                if (res.size() < tam.size()) res = tam;

                tam.clear();
                tam.push_back(nums[i]);
            }
        }
        if (res.size() < tam.size()) res = tam;

       return res.size();
    }
};
