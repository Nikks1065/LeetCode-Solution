class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        unordered_map<int, int> freq;
        for(int i=0; i<n; i++) {
            if(isdigit(s[i])) {
                int num = s[i] - '0';
                freq[num]++;
            }
        }
        vector<int> ans;
        for(auto it : freq) {
            ans.push_back(it.first);
        }
        sort(ans.begin(), ans.end());
        int m = ans.size();
        if(m > 1) {
            return ans[m-2];
        }
        return -1;
    }
};