class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int s=0,e=nums.size()-1;

        while(s < e){
            if((nums[s]&1) != 0) { //odd
                swap(nums[s], nums[e]);
                e--;
            }else{ //even
                s++;
            }
        }

        return nums;
    }
};