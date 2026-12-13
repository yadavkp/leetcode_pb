class Solution {
    #define ll long long 
    ll get_sum(ll val){

        ll sum = 0;

        while(val  > 0){

            sum += (val%10);
            val /= 10;
        }

        return sum;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        
        ll ans = 0;
        int n = nums.size();
        map<ll,int> mp;

        for(int i=0;i < n;i++){

            ll d_sum  = get_sum(nums[i]);

            
            if(i - d >= 0){
                mp[get_sum(nums[i-d])]++;

                ans += mp[d_sum];
            }
        }

        return ans;
    }
};