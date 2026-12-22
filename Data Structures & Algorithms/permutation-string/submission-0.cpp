class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size();
        if(k > s2.size()) return false;
        vector<int> s1Freq(26,0);
        vector<int> windowFreq(26,0);
        for(char ch : s1){
            s1Freq[ch - 'a']++;
        }
        int i = 0;
        for(int j=0; j<s2.size(); j++){
            windowFreq[s2[j]-'a']++;
            if((j-i+1) > k){
                windowFreq[s2[i]-'a']--;
                i++;
            }
            if((j-i+1) == k){
                if(s1Freq == windowFreq){
                    return true;
                }
            }
            
        }
        return false;
        
    }
};
