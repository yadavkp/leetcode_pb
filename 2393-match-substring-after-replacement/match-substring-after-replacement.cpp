class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        

        int n = s.size();
        int sub_len = sub.size();

        map<char,unordered_set<char>> mp;
        for(auto v : mappings){
            
            mp[v[0]].insert(v[1]);
        }

        for(int i=0;i <= n-sub_len ;i++){
            
           // string new_sub = s.substr(i,sub_len);
            bool found = true;
            for(int j=0;j < sub.size();j++){
                if(s[i+j] != sub[j] && !mp[sub[j]].count(s[i+j])){
                    found = false;
                }
            }

            if(found) return true;
        }

        return false;
    }
};