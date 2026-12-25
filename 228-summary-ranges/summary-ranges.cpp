class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size();
        vector<string> ans;
        int i = 0;
        while(i < n) {
            int st = nums[i];
            while(i < n-1 && nums[i+1] == nums[i] + 1) {
                i++;
            }
            int end = nums[i];
            if(st == end) {
                ans.push_back(to_string(nums[i]));
            } else {
                ans.push_back(to_string(st) + "->" + to_string(end));
            }
            i++;
        }
        return ans;
    }
};