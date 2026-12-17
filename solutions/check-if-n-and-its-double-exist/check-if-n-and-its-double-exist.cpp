class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        unordered_map<int, int> freq;

        for(int n : arr)
        {
            if(freq[n*2] >= 1 || (n % 2 == 0 && freq[n/2] >= 1))
                return true;

            freq[n]++;
        }
        
        return false;
    }
};