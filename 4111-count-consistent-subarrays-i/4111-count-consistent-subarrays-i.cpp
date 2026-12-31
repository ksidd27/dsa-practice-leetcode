class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {

            int mini = INT_MAX;
            int bit = INT_MAX;

            for (int j = i; j < nums.size(); j++) {

                mini = min(mini, nums[j]);
                bit = bit & nums[j];

                if (mini == bit) {
                    count++;
                }
            }
        }
        return count;
    }
};