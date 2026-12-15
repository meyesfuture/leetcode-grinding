class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        if (n != m) {
            return false;
        }
        map<char, int> mpp1;
        map<char, int> mpp2;
        for (char i : word1) {
            mpp1[i]++;
        }
        for (char i : word2) {
            mpp2[i]++;
        }

        for (char i : word2) {
            if (mpp1[i] == 0) {
                return false;
            }
        }

        for (auto& i : mpp1) {
            bool found = false; 
            for (auto& j : mpp2) {
                if (j.second == i.second) {
                    j.second = 0;
                    found = true;
                    break;
                }
            }
            if (!found) {
                return false;
            }
                       
        }

        return true;
    }
};