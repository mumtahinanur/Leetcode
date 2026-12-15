class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        //find pivot
        int n = nums.size(), pivot = -1;

        for (int i = n-2; i >= 0; i--) {
            if (nums[i] < nums[i+1]) {
                pivot = i;
                break;
            }
        }

        //if in descending order
        if (pivot == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        //find the larger element than pivot
        for (int i = n-1; i > pivot; i--) {
            if (nums[i] > nums[pivot]) {
                swap(nums[i], nums[pivot]);
                break;
            }
        }

        //sort the rest in ascending order
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};