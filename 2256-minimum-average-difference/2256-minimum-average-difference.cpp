class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long sumall = 0;
        for(int i=0;i<n;i++){
            sumall += nums[i];
        }
        long mini = LONG_MAX;
        int minindi = 0;
        long lsum = 0;
        int lele = 1;
        for(int i=0;i<n;i++){
            lsum += nums[i];
            sumall -= nums[i];
            int left = lsum /lele;
            int right;
            if(lele == n){
                right = 0;
            }
            else{
            right = sumall / (n-lele);
            }
            long currmin = abs(left - right);
            
            if(currmin < mini){
                mini = currmin;
                minindi = i;
            }
            
            lele++;
        }

        return minindi;
    }
};