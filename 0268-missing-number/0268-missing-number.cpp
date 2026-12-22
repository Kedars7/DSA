class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        // nums.push_back(-1);
        // int res = 0;
        // int i = 0;

        // while(i <= n) {
        //     if(nums[i] == -1){
        //         res = i;
        //         i++;
        //         continue;
        //     }
        //     else if(nums[i] != i) {
        //         swap(nums[i], nums[nums[i]]);
        //     }
        //     else
        //         i++;

        // } 

        // return res;

        long long realSum = (n * (n+1)) / 2;
        long long actualSum = 0;

        for(int i=0; i<n; i++) {
            actualSum += nums[i];
        }

        return realSum - actualSum;
    }
};