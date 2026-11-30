class Solution {
public:
    string removeStars(string s) {
        int n = s.size();
        stack<char> stt;
        for(int i=0;i<n;i++){
            if(s[i] == '*'){
                stt.pop();
            }
            else{
                stt.push(s[i]);
            }
        }
        string ans;
        while(!stt.empty()){
            ans += stt.top();
            stt.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};