class Solution {
public:
    bool canPlaceFlowers(vector<int>& nums, int x) {
        int n = nums.size();
        if(x == 0){
            return true;
        }
        if(n==1 && x == 1){
            return nums[0] == 0;
        }
        if(nums[0] == 0 && nums[1] == 0){
            x--;
            nums[0] = 1;
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1] == 0 && nums[i] == 0 && nums[i+1] == 0){
                x--;
                nums[i] = 1;
            }
        }
        if(nums[n-1] == 0 && nums[n-2] == 0){
            x--;
            nums[n-1] = 1;
        }

        return x <= 0;
    }
};