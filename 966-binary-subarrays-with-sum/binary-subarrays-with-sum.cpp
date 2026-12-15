class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        unordered_map<int, int> mp;
        int sum = 0;
        int count = 0;
        for(int i=0; i<n; i++) {
            sum += nums[i];
            if(sum == goal) count++;
            int rem = sum - goal;
            if(mp.find(rem) != mp.end()) {
                count += mp[rem];
            }
            mp[sum]++;
        }
        return count;
    }
};