class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = nums[0];
        int value = 1;
        for(int i=1;i<nums.size();i++){
            
            if(value == 0) candidate = nums[i];
            
            if(nums[i]==candidate) value++;
            else value--;

        }

        return candidate;
    }
};