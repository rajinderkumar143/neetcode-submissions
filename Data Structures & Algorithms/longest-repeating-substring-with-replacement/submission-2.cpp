class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0 , r = 0;
        int maxi = 0;
        int maxF = 0;
        int hash[26] = {0};
        while(r < n){
            hash[s[r]-'A']++;
            maxF = max(maxF , hash[s[r]-'A']);
            if((r-l+1) - maxF > k){
                hash[s[l]-'A']--;
                l++;
            }
            
            maxi = max(maxi, r - l + 1);
            r++;
        }
        return maxi;
        
    }
};
