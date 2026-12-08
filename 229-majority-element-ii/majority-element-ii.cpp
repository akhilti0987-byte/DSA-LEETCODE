class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int element1=0, element2=-1;
        int count1=0 ,count2=0;
        vector<int>ans;
        for (auto it : nums){
            if (count1==0 && it!=element2){
                element1=it;
                count1++;
            }
            else if (count2==0 && it!=element1){
                element2=it;
                count2++;
            }
            else if (element1==it) count1++;
            else if (element2==it) count2++;
            else count1--,count2--;     
        }
        count1=0,count2=0;
        for (auto it : nums){
            if (it==element1) count1++;
            else if (it==element2) count2++;
        }
        if (count1>nums.size()/3){
                ans.push_back(element1);
        }
        if (count2>nums.size()/3){
                ans.push_back(element2);
        }
        return ans;
    }
};