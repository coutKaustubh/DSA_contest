class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(auto &x:nums){
            if(x<0)x = -x;
        }
        sort(nums.begin(),nums.end(),greater<int>());
        return abs((long long)nums[0]*nums[1]*1e5);

    }
};