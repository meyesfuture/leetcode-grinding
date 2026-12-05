class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> stt;
        int i=0;
        while(i<n){
            if(stt.empty()){
                stt.push(s[i]);
            }

            else if( abs(stt.top() - s[i]) == 1 || abs(stt.top() - s[i]) == 25 ){
                stt.pop();
            }

            else{
                stt.push(s[i]);
            }
            i++;
        }
        string ans;
        while(!stt.empty()){
            ans.push_back(stt.top());
            stt.pop();
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};