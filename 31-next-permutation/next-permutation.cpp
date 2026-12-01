class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot=nums.size()-1;
        for (pivot ; pivot>0 ; pivot--){
            if (nums[pivot-1] < nums[pivot]){
                pivot-=1;
                break;
            }
            else if (pivot-1==0){
                reverse(nums.begin(),nums.end());
                return;
            }
        }
        int slightly_max=0;
        for (int i=nums.size()-1; i>pivot ; i--){
            if (nums[i]>nums[pivot]){
                slightly_max=i;
                break;
            }
        }
        swap(nums[slightly_max],nums[pivot]);
        sort(nums.begin()+pivot+1,nums.end());
    }
};