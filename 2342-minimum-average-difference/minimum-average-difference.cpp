class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long firstSum = 0;
        long long endSum = 0;
        for(int i=0; i<n; i++) {
            endSum += nums[i];
        }
        long long minDiff = LLONG_MAX;
        int ans = 0;
        for(int i=0; i<n-1; i++) {
        
            firstSum += nums[i];
            endSum -= nums[i];
            long long currDiff = abs((firstSum / (i+1))-(endSum / (n-i-1)));
            if(minDiff > currDiff) {
                minDiff = currDiff;
                ans = i;
            }
        }
        firstSum += nums[n-1];
        long long currDiff = firstSum / n;
        if(minDiff > currDiff) {
            minDiff = currDiff;
            ans = n-1;
        }
        return ans;
    }
};