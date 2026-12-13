class Solution 
{
public:
    int digSum(int num)
    {
        int s = 0;
        while(num > 0){
            s += num % 10;
            num /= 10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) 
    {
        int n = nums.size();
        unordered_map <int, long long> freq;
        long long ans = 0;

        for(int i = 0; i < n; i++)
        {
            if(i - d >= 0)
            {
                freq[digSum(nums[i - d])]++;
            }
            if(freq.count(digSum(nums[i])))
            {
               ans += freq[digSum(nums[i])]; 
            }
        }
        return ans;
    }
};