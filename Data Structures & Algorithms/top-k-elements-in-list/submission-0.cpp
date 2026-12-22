class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int>mpp;
         int n = nums.size();
        //Step 1 : count the frequencies
        for(int i=0; i<n; i++){
            mpp[nums[i]]++;
        }
        //Step 2 : Create buckets indexed by frequencies
       
        vector<vector<int>>bucket(n+1);
        for(auto it : mpp){
            int num = it.first;
            int count = it.second;
            bucket[count].push_back(num);
        }

        //Step 3 : Collect elements from highest frequency

        vector<int>ans;
        for(int i = n; i>=1 && ans.size() < k; i--){
            for(int num : bucket[i]){
                ans.push_back(num);
                if(ans.size() == k){
                    break;
                }
            }
        }
        return ans;
        


        
    }
};
