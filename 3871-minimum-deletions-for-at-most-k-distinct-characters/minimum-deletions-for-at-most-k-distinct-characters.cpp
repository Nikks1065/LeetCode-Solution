class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        int ans = 0;
        unordered_map<char, int> freq;
        for(int i=0; i<n; i++) {
            freq[s[i]]++;
        }
        vector<int> count;
        for(auto it : freq) {
            count.push_back(it.second);
        }
        sort(count.begin(), count.end());
        int size = freq.size();
        int minDel = size - k;
        if(minDel <= 0) return 0;
        else {
            for(int i=0; i<minDel; i++) {
                ans += count[i];
            }
        }
        return ans;
    }
};