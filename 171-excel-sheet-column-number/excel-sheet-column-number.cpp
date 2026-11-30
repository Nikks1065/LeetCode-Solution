class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = columnTitle.size();
        int ans = 0;
        int m = n-1;
        for(int i=0; i<n; i++) {
            int val = columnTitle[i] - 'A' + 1;
            ans += val * pow(26, m);
            m--;
        }
        return ans;
    }
};