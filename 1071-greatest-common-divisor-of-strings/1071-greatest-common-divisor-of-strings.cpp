class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1 + str2 != str2 + str1){
            return "";
        }
        int n = gcd(str1.size(),str2.size());
        string ans;
        for(int i=0;i<n;i++){
            ans += str1[i];
        }
        return ans;
        while(ans.size() != 1){
            int mid = ans.size() / 2;
            string s1 = ans.substr(0, mid); 
            string s2 = ans.substr(mid);

            if(s1 + s2 != s2 + s1){
                return ans;
            }
            ans = s1;
        }

        return ans;
    }
};

//we take the smaller of str1 and str2;
// divide that string in half and see if s1 + s2 == s2 + s1;
// if yes and size of new substring != 1, repeat step 2 for one half
// otherwise, return s1 + s2; the original