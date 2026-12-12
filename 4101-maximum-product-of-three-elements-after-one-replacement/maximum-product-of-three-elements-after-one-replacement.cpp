class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int mul = 1e5;
        sort(nums.begin(), nums.end());
        int left = 0, right = n-1;
        long long curr1 = abs(1LL*nums[left] * nums[left+1]);
        long long curr2 = abs(1LL*nums[right] * nums[right-1]);
        long long curr3 = abs(1LL*nums[left] * nums[right]);
        long long maxProd = max(curr1, max(curr2, curr3));
        return maxProd*mul;
    }
};