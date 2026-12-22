class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(string &s : strs){
            result += to_string(s.size()) + "#" + s;
        }
        return result;

    }

    vector<string> decode(string s) {
        vector<string>result;
        int i = 0;
        while(i < s.size()){
            int j = i;
            // Read the length until "#"
            while(s[j] != '#'){
                j++;
            }
            // Convert the length to an integer
            int len = stoi(s.substr(i,j-i));

            // Move to the begining of an actual string
            i = j + 1;
            // Extract exactly "len" characters
            result.push_back(s.substr(i,len));
            // Move to the next encoded string
            i += len;
        }
        return result;

    }
};
