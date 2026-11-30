class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> prefixProduct(n,1);
        vector<int> suffixProduct(n,1);
        vector<int> productSum(n);
        int pre = 1;
        
        for(int i=1;i<nums.size();i++) {
            prefixProduct[i] = prefixProduct[i-1] * nums[i-1] ;
        }

        int suff = 1;
        for(int j = nums.size()-2;j>=0;j--) {
            suffixProduct[j] = suffixProduct[j+1] * nums[j+1];
        }

        for(int i = 0;i<nums.size();i++) {
            productSum[i] = prefixProduct[i] * suffixProduct[i];
        }
        
        return productSum;

    }
};
