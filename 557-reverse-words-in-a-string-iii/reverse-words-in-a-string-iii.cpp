class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        int st = 0;
        int end = 0;
        for(int i=0; i<n; i++) {
            
            if(s[i] == ' ') {
                end = i;
                reverse(s.begin()+st, s.begin()+end);
                st = i+1;
            }
            if(i == n-1) {
                end = n;
                reverse(s.begin()+st, s.begin()+end);
            }
        }
        return s;
    }
};