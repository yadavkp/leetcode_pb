class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        sort(nums.begin(),nums.end(),[](int n1,int n2){
            return abs(n1) < abs(n2);
        });


        int n = nums.size();
        long long pdt = 1;

        pdt *= abs(nums[n-1]);
        pdt *= abs(nums[n-2]);
        pdt *= 1e5;

        return pdt;
        
    }
};