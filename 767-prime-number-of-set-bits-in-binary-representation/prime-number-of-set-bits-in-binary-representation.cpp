class Solution {
public:
    bool isPrime(int num) {
        if(num <= 1) return false;
        for(int i=2; i*i<=num; i++) {
            if(num % i == 0) return false;
        }
        return true;
        
    }
    int countPrimeSetBits(int left, int right) {
        int ans = 0;
        for(int i=left; i<=right; i++) {
            int count = 0;
            int temp = i;
            while(temp > 0) {
                int rem = temp % 2;
                temp = temp / 2;
                if(rem == 1) count++;
            }
            if(isPrime(count)) ans++;
        }
        return ans;
    }
};