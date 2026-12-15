class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {

        vector<vector<int>> ans(2);
        map<int,int> mpp1;
        map<int,int> mpp2;
        for(int& i:nums1){
            mpp1[i]++;
        }
        for(int& i:nums2){
            mpp2[i]++;
        }

        for(auto& i:mpp1){
            if(mpp2[i.first] <= 0){
                ans[0].push_back(i.first);
            }
        }
        for(auto& i:mpp2){
            if(mpp1[i.first] <= 0){
                ans[1].push_back(i.first);
            }
        }

        return ans;
    }
};

