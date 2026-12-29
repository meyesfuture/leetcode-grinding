class Solution {
public:
    string decodeString(string s) {
        stack<int> stt1;
        stack<string> stt2;
        int n = s.size();
        if(isdigit(s[0])){
        stt1.push(s[0] - '0');}
        else{
            string x;
            x += s[0];
            stt2.push(x);
        }


        for(int i=1;i<n;i++){
            if(isdigit(s[i]) && isdigit(s[i-1])){
                int x = stt1.top();
                stt1.pop();
                x = x*10 + (s[i] - '0');
                stt1.push(x);
            }
            else if(isdigit(s[i])){
                stt1.push(s[i] - '0');
            }
            else if(s[i] == ']'){
                string x;
                while(stt2.top() != "["){
                    x = stt2.top() + x;
                    stt2.pop();
                }
                stt2.pop();
                int y = stt1.top();
                stt1.pop();
                string p;
                for(int j=0;j<y;j++){
                    p += x;
                }
                stt2.push(p);
            }
            else{
                string x;
                x += s[i];
                stt2.push(x);
            }
        }
        string ans;
        while(!stt2.empty()){
            ans = stt2.top() + ans;
            stt2.pop();
        }
        return ans;
    }
};
