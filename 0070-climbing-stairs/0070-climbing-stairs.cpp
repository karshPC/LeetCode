class Solution {
public:

    unordered_map<int,int> dp;

    int stairs(int i, int n){
        if(i == n) return 1;
        if(i > n) return 0;

        if(dp.find(i) != dp.end()){
            return dp[i];
        }

        dp[i] = stairs(i+1, n) + stairs(i+2, n);
    
    return stairs(i+1, n) + stairs(i+2, n);
    }    

    int climbStairs(int n) {
        return stairs(0, n); 
    }
};