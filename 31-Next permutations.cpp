void nextPermutation(int* nums, int numsSize) {
    int i = numsSize - 2;
    while (i >= 0 && nums[i] >= nums[i + 1]) i--;
    if (i >= 0) {
        int j = numsSize - 1;
        while (nums[j] <= nums[i]) j--;
        int t = nums[i]; nums[i] = nums[j]; nums[j] = t;
    }
    int l = i + 1, r = numsSize - 1;
    while (l < r) {
        int t = nums[l]; nums[l] = nums[r]; nums[r] = t;
        l++; r--;
    }
}