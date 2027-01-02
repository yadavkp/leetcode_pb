class Solution {
public:
    int secondHighest(string s) {
        
        int mx1=-1,mx2 = -1;

        for(char ch : s){
            if(isdigit(ch)){
                //cout << ch<<" ";
                int val = ch -'0';
               // cout << val<<" ";
                if(val > mx1){
                    mx2 = mx1;
                    mx1 = val;
                }else if(val < mx1 && val > mx2){
                    mx2 = val;
                }
            }
        }
        return mx2;
    }
};