class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int, int> m;
        int maxFreq = 0;
        int total = 0;

        for(int i = 0; i < nums.size(); i++)    
        {
            int x = nums[i];
            int f = ++m[x];

            if (f > maxFreq) 
            {
                maxFreq = f;
                total = f;      
            }
            else if (f == maxFreq) 
            {
                total += f;     
            }
        }
        return total;
    }
};