class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.size();
        int i = 0;

        while (i < n) {
            int rem = n - i;
            if (rem < k) {
                reverse(s.begin() + i, s.end());
            } else {
                reverse(s.begin() + i, s.begin() + i + k);
            }
            i += 2 * k;
        }
        return s;
    }
};