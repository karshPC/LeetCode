class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> cycle(n);

        for(int i = 0; i < n; i++){
            cycle[(i+k)%n] = nums[i];
        }
    nums = cycle;
    }
};