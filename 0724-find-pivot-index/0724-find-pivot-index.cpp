class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return 0;
        }
        int pivot = -1;
        int rsum = 0;
        for(int i:nums){
            rsum += i;
        }
        int lsum = 0;
        rsum -= nums[0];
        if(rsum == 0){
            return 0;
        }
        for(int i=1;i<n;i++){
            rsum -= nums[i];
            lsum += nums[i-1];

            if(lsum - rsum == 0){
                return i;
            }
        }

        return -1;
    }
};