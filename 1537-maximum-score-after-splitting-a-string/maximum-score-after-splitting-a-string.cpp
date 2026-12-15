class Solution {
public:
    int maxScore(string s) {
        int n = s.size();
        int maxSize = 0;
        int zero = 0;
        for(int i=0; i<n-1; i++) {
            if(s[i] == '0') zero++;
            int one = 0;
            for(int j=n-1; j>=i+1; j--) {
                if(s[j] == '1') one++;
            }
            int curr = zero + one;
            maxSize = max(maxSize, curr);
        }
        return maxSize;
    }
};