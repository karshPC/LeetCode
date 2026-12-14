class Solution {
public:
    int countPrimes(int n) {
        if(n<2) return 0;

        vector<bool> isPrime(n, true);
        int count = 0;
        isPrime[0] = isPrime[1] = false;

        for(int i = 2; i < n; i++){
            if(isPrime[i]){
                for(int j = 2*i; j <n; j+=i){
                    isPrime[j] = false;
                }
            }
        }

        for(int i = 2; i<n; i++){
            if(isPrime[i]){
                count++;
            }
        }
    return count;
    }
};