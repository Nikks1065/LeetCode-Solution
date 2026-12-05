class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        int n = deck.size();
        unordered_map<int, int> freq;
        for(int i=0; i<n; i++) {
            freq[deck[i]]++;
        }
        int ans = 0;
        for(auto it : freq) {
            ans = gcd(ans, it.second);
        }
        return ans>=2;
    }
};