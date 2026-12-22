class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int ptr = -1;

        for(int i=0; i<n; i++) {
            if(nums[i] != 0) {
                swap(nums[ptr+1], nums[i]);
                ptr++;
            }
        }

    }
};