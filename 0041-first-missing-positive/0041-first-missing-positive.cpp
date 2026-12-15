class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int answer = 1;

        for(int num : nums){
            if(num == answer){
                answer++;
            }
        }

        return answer;
    }
};