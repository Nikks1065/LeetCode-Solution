class Solution {
public:
    int revNum(int num) {
        int number = 0;
        while(num > 0) {
            int rem = num % 10;
            number = number * 10 + rem;
            num = num / 10;  
        }
        return number;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        set<int> st(nums.begin(), nums.end());
        for(int i=0; i<n; i++) {
            int reverseNum = revNum(nums[i]);
            if(st.find(reverseNum) != st.end()) {
                continue;
            } else {
                return nums[i];
                break;
            }
        }
        return -1;
    }
};