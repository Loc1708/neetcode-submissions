class Solution {
   public:
    int trap(vector<int>& height) {
        if (height.size() == 0) return 0;

        int l = 0;
        int r = height.size() - 1;
        int maxl = height[l];
        int maxr = height[r];
        int cur = 0;

        while (l < r) {
            if (maxl < maxr) {
                maxl = max(height[l + 1], maxl);
                cur += maxl - height[l + 1];
                l++;
            } else {
                maxr = max(height[r - 1], maxr);
                cur += maxr - height[r - 1];
                r--;
            }
        }
        
        return cur;
    }
};
