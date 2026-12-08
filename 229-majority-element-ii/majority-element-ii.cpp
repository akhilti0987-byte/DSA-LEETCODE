class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>mpp;
        vector<int>ans;
        int n=nums.size();
        for (int i=0;i<nums.size(); i++){
            mpp[nums[i]]++;
            if (mpp[nums[i]]>n/3){
                ans.push_back(nums[i]);
                mpp[nums[i]]=-n;
            }
        }
        return ans;
    }
};