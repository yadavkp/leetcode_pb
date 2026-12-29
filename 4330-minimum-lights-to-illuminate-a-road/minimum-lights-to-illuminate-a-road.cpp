class Solution {
public:
    int minLights(vector<int>& lights) {
        
        int n = lights.size();

        vector<int>vis(n+1,0);
        int o_mn = 0,o_mx = 0;
        for(int i = 0;i < n; i++){
            int val = 0;
            
            if(lights[i] > 0){
                val = lights[i];
               int  n_mn = max(0,   i - val);
               int  n_mx = min(n-1, i + val);

               vis[n_mn]++;
               vis[n_mx+1]--;
               
            }

            
        }
        vector<int>lit(n,0);

        int cnt = 0;
        int sum = 0;
        for(int i=0;i < n;i++){
           sum += vis[i];
           lit[i] = (sum > 0);
        }

// 2s zero consecutive 

        for(int i=0;i < n;){
            if(lit[i])i++;
            else{cnt++,i +=3;}
        }

        return cnt;
    }
};