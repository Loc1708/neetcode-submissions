class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for (int i = 0; i < matrix.size(); i++) {
            if (matrix[i][matrix[i].size() - 1] < target) 
                continue;
                
            if (binary_search(matrix[i].begin(), matrix[i].end(), target)) 
                return true;
        }
        return false;
    }
};
