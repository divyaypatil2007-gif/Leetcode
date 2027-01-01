class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefix_pro = 1,suffix_pro =1;
        int n = nums.size();
        int maxi = INT_MIN;
        for(int i=0;i<n;i++){
             if(prefix_pro==0) prefix_pro = 1;
             if(suffix_pro==0) suffix_pro = 1;
             prefix_pro *=nums[i]; 
             suffix_pro *=nums[n-i-1]; 
          maxi = max(maxi,max(prefix_pro,suffix_pro));
        }
    return maxi;
    }
};