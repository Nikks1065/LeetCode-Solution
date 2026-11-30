class Solution {
public:
    string toHex(int num) {
        if(num == 0) return "0";
        string hex = "0123456789abcdef";
        unsigned int n = (unsigned int)num;

        string ans = "";
        while(n>0) {
            int rem = n % 16;
            ans = hex[rem] + ans;
            n = n / 16;
        }
        return ans;
    }
};