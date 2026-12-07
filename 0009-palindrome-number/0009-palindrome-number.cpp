class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0){
            return false;
        }

        int original = x;
        long long existing = 0;

        while (x > 0){
            int unitDigit = x%10;
            existing = existing*10 + unitDigit;
            x = x/10;
        }
    return (existing == original);
    }
};