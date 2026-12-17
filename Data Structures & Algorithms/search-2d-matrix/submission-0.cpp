class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
       if (matrix.empty() || matrix[0].empty()) return false;
       int row_low  = 0;
       int row_high = matrix.size() - 1; 

       while (row_low <= row_high) {
        int row_mid  = (row_low + row_high) / 2;
        if (target < matrix[row_mid][0]) {
            row_high = row_mid - 1;
        } else if (target > matrix[row_mid][0]) {
            row_low = row_mid + 1;
        } else {
            return true;
        }
       }

       if (row_high < 0) return false;

       int low = 0;
       int high = matrix[0].size() - 1;

       while(low <= high) {
        int mid = (low + high) / 2;
        if (target < matrix[row_high][mid]) {
            high = mid - 1;
        } else if (target > matrix[row_high][mid]) {
            low = mid + 1;
        } else {
            return true;
        }
       }

       return false;
    }
};
