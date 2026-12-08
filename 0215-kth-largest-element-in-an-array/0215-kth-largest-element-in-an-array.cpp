class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int kthlargest = nums[n-1];
        for(int i = n-1; i >=n-k; i--){
            kthlargest = nums[i];
        }
    return kthlargest;
    }
};