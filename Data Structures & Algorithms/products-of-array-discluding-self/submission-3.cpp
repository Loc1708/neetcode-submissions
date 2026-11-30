class Solution {
   public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> a1(nums.size());
        a1[0] = 1;
        for (int i = 1; i < a1.size(); i++) {
            a1[i] = nums[i - 1] * a1[i - 1];
        }

        vector<int> a2(nums.size());
        a2[nums.size() - 1] = 1;

        for (int i = a2.size() - 2; i >= 0; i--) {
            a2[i] = nums[i + 1] * a2[i + 1];
        }

        for (int i = 0; i < nums.size(); i++) {
            nums[i] = a1[i] * a2[i];
        }
        return nums;
    }
};
