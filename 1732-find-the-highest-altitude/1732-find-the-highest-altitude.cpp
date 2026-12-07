class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> v;
        v.push_back(0);
        v.push_back(gain[0]);
        for(int i=1;i<gain.size();i++){
            gain[i] += gain[i-1];
            v.push_back(gain[i]);
        }
        int mx = 0;
        for(int i=0;i<v.size();i++){
            mx = max(mx,v[i]);
        }

        return mx;
    }
};