class Solution {
public:
    string resultingString(string s) {
        
        stack<char> stk;

        for(char ch : s){

            if(!stk.empty()){
                if(!stk.empty()&& (abs(stk.top() - ch) == 1 || (abs(stk.top() - ch) == 25))){
                    stk.pop();
                }else{
                    stk.push(ch);
                }
            }else{
                stk.push(ch);
            }

            
        }


        string ans = "";
        while(!stk.empty()){
            ans += stk.top();
            stk.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};