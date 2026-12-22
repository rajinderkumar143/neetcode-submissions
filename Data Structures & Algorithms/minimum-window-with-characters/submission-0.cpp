class Solution {
public:
    string minWindow(string s, string t) {
        vector<int>freq(128,0);
        for(char ch : t){
            freq[ch]++;
        }
        int count = t.size();
        int mini = INT_MAX;
        int start = 0;
        int i = 0;
        for(int j=0; j<s.size(); j++){
            freq[s[j]]--;
            if(freq[s[j]] >= 0) count--;
            while(count == 0){
                if((j-i+1) < mini){
                    mini = j - i + 1;
                    start = i;
                }
                freq[s[i]]++;
                if(freq[s[i]] > 0)
                    count++;
                    i++;
                
            }
        }
        return mini == INT_MAX ? "" : s.substr(start,mini);

        
    }
};
