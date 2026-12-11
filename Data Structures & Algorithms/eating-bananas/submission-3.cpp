class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());
        int ans;

        while (l <= r) {
            int mid = l + (r - l) / 2;
            long long tongh = 0;
            for (int i = 0; i < piles.size(); i++) {
                tongh += ceil((double)piles[i] / mid);
                if(tongh > h) break; 
            }
            if (tongh <= h)  // an nhanh qua
            {
                ans = mid;
                r = mid -1;
            } else  // an cham qua
                l = mid + 1;
        }
        return ans;
    }
};
