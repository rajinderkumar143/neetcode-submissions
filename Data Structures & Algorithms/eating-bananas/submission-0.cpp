class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        while(low <= high){
            long long mid = low + (high-low)/2;
            long long hours = 0;

            // Calculate total hours at speed mid
            for(int pile : piles){
                hours += (pile + mid - 1)/mid;
            }
            // Decide whether this speed is feasible
                if(hours <= h){
                    high = mid - 1;  // Try a slower speed
                }
                else{
                    low = mid + 1;  // Need a faster speed
                }
            }
        return low;
        
    }
};
