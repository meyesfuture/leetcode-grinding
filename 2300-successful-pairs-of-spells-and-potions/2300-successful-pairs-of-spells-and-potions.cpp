class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions,
                                long long success) {
        vector<int> ans;
        sort(potions.begin(), potions.end());
        int i = 0;
        int n = spells.size();
        while (i < n) {
            int curr = -1;
            int x = spells[i];
            int l = 0;
            int r = potions.size() - 1;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if ((long long)x * potions[mid] < success) {
                    l = mid + 1;
                } else {
                    curr = mid;
                    r = mid - 1;
                }
            }
            if(curr != -1)
            ans.push_back(potions.size() - curr);
            else
            ans.push_back(0);
            i++;
        }

        return ans;
    }
};