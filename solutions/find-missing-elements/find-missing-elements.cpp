class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort (nums.begin(), nums.end());

        vector <int> res;
        int min = nums[0];

        for (int i = 0; i < nums.size(); i++) {
            if (min < nums[i]) {
                res.push_back(min);
                i--;
            }
            min++;
        }
        return res;
    }
};