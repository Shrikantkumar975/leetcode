class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;

        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }

        for(auto m: operations){
            int curr = m[0];
            int next = m[1];

            int pos = mpp[curr];
            nums[pos] = next;

            mpp[next]=pos;

            mpp.erase(curr);
        }

        return nums;
    }
};