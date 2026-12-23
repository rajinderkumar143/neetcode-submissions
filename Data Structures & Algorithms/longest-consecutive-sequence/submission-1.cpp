class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // Step1: insert all elements into unordered_set
        unordered_set<int>st(nums.begin(),nums.end());
        int maxi = 0;
        // Step2 : traverse each no. in the set
        for(int num : st){
            // check if the prev (num-1) exists, not starting no.- skip
            if(st.find(num-1) != st.end()) continue;
            else{
                int count = 1;
                int curr = num; // starting no.
                // Look for num + 1 , num + 2 , ... so on in the set.
                while(st.find(curr+1) != st.end()){
                    curr++;
                    count++;
                }
                maxi = max(maxi,count);
            }
        }
        return maxi;
       
        
    }
};
