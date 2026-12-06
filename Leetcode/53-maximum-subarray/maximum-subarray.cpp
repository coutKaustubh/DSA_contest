class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int curr = nums[0];
        int mx = nums[0];
        for (int i = 1; i < n; i++) {
            if (nums[i] > curr + nums[i]) {
                curr = nums[i];
            } else {
                curr += nums[i];
            }

            if (curr > mx) {
                mx = curr;
            }
        }
        return mx;
    }
};