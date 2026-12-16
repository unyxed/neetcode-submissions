class Solution {
public:
    int search(vector<int>& nums, int target) {
       int left_idx = 0;
       int right_idx = nums.size()-1;
       while(left_idx <= right_idx) {
        int mid_idx = (right_idx + left_idx) / 2;
        if (nums[mid_idx] < target) left_idx = mid_idx + 1;
        else if (nums[mid_idx] > target) right_idx = mid_idx - 1;
        else return mid_idx;
       }
       return -1;
    }
};
