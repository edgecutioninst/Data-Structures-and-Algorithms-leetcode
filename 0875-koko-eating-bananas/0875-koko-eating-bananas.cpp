class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int l = 1, r = INT_MIN;
        
        for(int i = 0; i < piles.size(); i++)
        r = max(r, piles[i]);

        int ans = 0;

        while( l<=r )
        {
            int mid = l + (r-l)/2;

            long long hours = 0;
            for(int i = 0; i < piles.size(); i++)
            hours += ceil ((double)piles[i]/mid);
            
            if (hours <= h)
            {
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }   
        return ans;
    }
};