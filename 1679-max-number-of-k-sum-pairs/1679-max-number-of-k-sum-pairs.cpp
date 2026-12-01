class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int n = nums.size();
        map<int,int> mpp;
        int ans=0;
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
        for(auto& i:mpp){
            while(i.second>0){
            int m = k - i.first;

            
            if(mpp[m] > 0 && m != i.first || mpp[m]>1 && m == i.first){
                i.second--;
                mpp[m]--;
                ans++;
            }
            else{
                break;
            }
            }
        }

        return ans;

    }
};