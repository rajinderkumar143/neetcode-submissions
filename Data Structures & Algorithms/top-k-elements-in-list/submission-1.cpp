class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        // Step 1 : count freq map
        unordered_map<int,int>mpp;
        for(int num : nums){
            mpp[num]++;
        }
        // Step 2 : create bucket with size (n+1)
        vector<vector<int>>bucket(n+1);
        // Step 3 : Insert elements into bucket acc to freq
        for(auto it : mpp){
            bucket[it.second].push_back(it.first);
        }

        // Step 4 : Traverse the bucket from high freq to low
        vector<int>ans;
        for(int i=bucket.size()-1; i>=0; i--){
            for(int num : bucket[i]){
                ans.push_back(num);
                if(ans.size() == k){
                    return ans;
                }
            }
        }
        return ans;
    }
};
