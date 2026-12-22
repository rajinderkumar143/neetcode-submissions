
class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq(128, 0);

        // Store the character requirements of t
        for (char ch : t) {
            freq[ch]++;
        }

        // Total number of required characters still missing
        int count = t.size();

        // Track the smallest valid window
        int mini = INT_MAX;
        int start = 0;

        // Left pointer
        int i = 0;

        // Right pointer expands the window
        for (int j = 0; j < s.size(); j++) {

            // Include s[j] in the window
            freq[s[j]]--;

            // If this character was still required,
            // one required character is now satisfied
            if (freq[s[j]] >= 0) {
                count--;
            }

            // When count == 0, the window is valid
            while (count == 0) {

                // Update the best window if this one is smaller
                if (j - i + 1 < mini) {
                    mini = j - i + 1;
                    start = i;
                }

                // Remove the leftmost character
                freq[s[i]]++;

                // If removing it creates a requirement,
                // the window becomes invalid
                if (freq[s[i]] > 0) {
                    count++;
                }

                // Move the left pointer right
                i++;
            }
        }

        // Return the best substring, or empty if none exists
        return mini == INT_MAX ? "" : s.substr(start, mini);
    }
};
