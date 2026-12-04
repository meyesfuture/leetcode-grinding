class Solution {
public:
    int maxVowels(string s, int k) {
        int maxvowel = 0;
        for(int i=0;i<k;i++){
            if(isvowel(s[i])){
                maxvowel++;
            }
        }

        int cvowel = maxvowel;
        int m = 0;
        for(int i=k;i<s.size();i++){
            if(isvowel(s[m])){
                cvowel--;
            }
            if(isvowel(s[i])){
                cvowel++;
            }
            m++;
            maxvowel = max(cvowel,maxvowel);
        }
        return maxvowel;
    }

    bool isvowel(char c){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
            return true;
        }

        return false;
    }
};