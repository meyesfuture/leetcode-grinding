class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long sum = 0;
        for(int i=0;i<k;i++){
            sum += nums[i];
        }
        int s =0;
        double max_avg = ( double ) sum / k;

        for(int i=k;i<nums.size();i++){
            sum -= nums[s];
            sum += nums[i];
            double curr_avg = ( double )sum / k;

            max_avg = max(max_avg,curr_avg);
            s++;
        }


        return max_avg;
    }
};