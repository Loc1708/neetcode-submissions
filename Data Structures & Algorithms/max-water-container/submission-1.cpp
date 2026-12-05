class Solution {
   public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1;
        int sum = INT_MIN;

        while (l < r) {
            int nho = min(heights[l], heights[r]);
            int tem = (r - l) * nho;
            if (sum < tem) sum = tem;
            if (heights[l] < heights[r])
                l++;
            else if (heights[l] > heights[r])
                r--;
            else {
                l++;
                r--;
            }
        }
        return sum;
    }
};
