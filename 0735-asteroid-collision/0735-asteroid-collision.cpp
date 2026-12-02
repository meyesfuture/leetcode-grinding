class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
        stack<int> stt;
        int n = nums.size();
        int i = 0;
        while(i<n){
            int x = nums[i];
            
            if(stt.empty()){
                stt.push(x);   // when stack is empty
                i++;
                continue;
            }

            int y = stt.top();


            if(abs(y) == abs(x) && y > 0 && x < 0){
                stt.pop();
                i++;   // when collision happens
            }
            else if(y > 0 && x < 0 && abs(y) < abs(x)){
                stt.pop();
            }
            else if(y > 0 && x < 0 && abs(y) > abs(x)){
                i++;
            }

            else{
                stt.push(x);
                i++;
            }

        }
        vector<int> ans;
        while(!stt.empty()){
            ans.push_back(stt.top());
            stt.pop();
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};