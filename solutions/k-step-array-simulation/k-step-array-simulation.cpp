class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int size = nums.size();
        while(k--){
            
            vector<int>updated = nums;
            
            for(int i = 0; i < size; i++){
                if(i > 0 && nums[i] > nums[i-1]) updated[i]++;
                
                if(i < size-1 && nums[i] <= nums[i+1]) updated[i]--;
            }
            nums = updated;
        }
        return nums;
    }
};