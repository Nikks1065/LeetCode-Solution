class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> freq;
        for(int i=0; i<n; i++) {
            freq[arr[i]]++;
        }
        vector<pair<string, int>> ans;
        for(int i=0; i<n; i++) {
            ans.push_back({arr[i], freq[arr[i]]});
        }
        string dist = "";
        vector<string> temp;
        for(int i=0; i<ans.size(); i++) {
            if(ans[i].second == 1) {
                temp.push_back(ans[i].first);
            }
        }
        if(k > temp.size()) return "";
        dist = temp[k-1];
        return dist;
    }
};