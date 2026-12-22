class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>ans;
        deque<int>dq; // dq used to store the indices not values
        for(int j=0; j<n; j++){
            //1. remove the indices outside the curr window
            while(!dq.empty() && dq.front() <= j - k){
                dq.pop_front();
            }
            //2. remove smaller or equal elements from the back
            // they cannot be the maximum bcz nums[j] is in the window
            while(!dq.empty() && nums[dq.back()] <= nums[j]){
                dq.pop_back();
            }

            //3. add the current index
            dq.push_back(j);

            //4. once the first full window is formed, 
            // the front contains the maximum's index

            if(j >= k - 1){
                ans.push_back(nums[dq.front()]);
            }
        }
        return ans;
        
    }
};
