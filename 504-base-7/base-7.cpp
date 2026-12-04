class Solution {
public:
    string convertToBase7(int num) {
        string ans = "";
        if(num == 0) return "0";
        bool neg = num < 0;
        int n = abs(num);
        while(n > 0) {
            int rem = n % 7;
            ans += (rem + '0');
            n = n / 7;
        }
        reverse(ans.begin(), ans.end());
        if(neg) {
            ans = "-"+ans;
        }
        return ans;

    }
};