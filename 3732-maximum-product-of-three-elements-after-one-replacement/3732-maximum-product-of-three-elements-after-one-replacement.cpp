class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=1e5;
        int n=nums.size();

        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }

        sort(nums.begin(),nums.end());

        return ans*nums[n-1]*nums[n-2];
    }
};