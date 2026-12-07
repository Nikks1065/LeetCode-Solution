class Solution {
public:
    bool isUgly(int n) {
        if(n<=0) return false;
        vector<int> fact = {2,3,5};
        
            for(int i=0; i<fact.size(); i++) {
                while(n % fact[i] == 0) {
                    n = n / fact[i];
                }
            }
        
        return n==1;
    }
};