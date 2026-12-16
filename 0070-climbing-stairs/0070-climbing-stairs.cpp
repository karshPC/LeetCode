class Solution {
public:

    unordered_map<int,int> dp;

    int stairs(int i, int n){
        if(i==n) return 1;
        if(i>n) return 0;

        if(dp.find(i) != dp.end()){
            return dp[i];
        }

        int a1 = i+1;
        int a2 = i+2;

        int sum = a1+a2;

        dp[i] = (stairs(a1,n) + stairs(a2,n));

        return stairs(a1,n) + stairs(a2,n);
    }

    int climbStairs(int n) {
        return stairs(0, n);
    }
};