class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int n = words1.size();
        int m = words2.size();
        unordered_map<string, int> one, two;
        for(int i=0; i<n; i++) {
            one[words1[i]]++;
        }
        for(int i=0; i<m; i++) {
            two[words2[i]]++;
        }
        vector<string> new1, new2;
        for(auto it : one) {
            if(it.second == 1) {
                new1.push_back(it.first);
            }
        }
        for(auto it : two) {
            if(it.second == 1) {
                new2.push_back(it.first);
            }
        }
        int count = 0;
        for(int i=0; i<new1.size(); i++) {
            string temp1 = new1[i];
            for(int j=0; j<new2.size(); j++) {
                string temp2 = new2[j];
                if(temp1 == temp2) count++;
            }
        }
        return count;
    }
};