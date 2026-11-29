class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end()); // 1. Sort chey

        for (int i = 0; i < nums.size(); i++) {
            // Same number malli fix cheyakudadu - duplicate skip
            if (i > 0 && nums[i] == nums[i-1]) continue;

            int left = i + 1; // 2. Left pointer
            int right = nums.size() - 1; // 3. Right pointer

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum == 0) {
                    ans.push_back({nums[i], nums[left], nums[right]});
                    // Duplicates skip chey
                    while (left < right && nums[left] == nums[left+1]) left++;
                    while (left < right && nums[right] == nums[right-1]) right--;
                    left++;
                    right--;
                }
                else if (sum < 0) {
                    left++; // sum penchali ante left munduku
                } else {
                    right--; // sum thaggali ante right venakki
                }
            }
        }
        return ans;
    }
};