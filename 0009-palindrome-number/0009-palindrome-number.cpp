class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0){
            return false;
        }

        int original = x;
        long long existing = 0;
        int size = to_string(x).length();
        for(int i = 0; i < size; i++){
            int unitDigit = x%10;
            existing = existing*10 + unitDigit;
            x /= 10;
        }

    return existing==original;
    }
};