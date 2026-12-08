class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int original = x;
        int existing = 0;
        while(x>0){
            int unitDigit = x%10;
            existing = existing + unitDigit;
            x/=10;
        }

    return (original % existing == 0)? existing: -1;
    }
};