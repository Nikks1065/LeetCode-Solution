class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        int sum = 0;
        for(int i=n-1; i>=0; i--) {
            sum = (sum + shifts[i]) % 26;
            int ch = s[i] - 'a';
            s[i] = 'a' + (ch+sum) % 26;
        }
        return s;
    }
};