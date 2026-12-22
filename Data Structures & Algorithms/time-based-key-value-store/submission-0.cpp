class TimeMap {
private:
    unordered_map<string,vector<pair<int,string>>>mpp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mpp[key].push_back({timestamp,value});
        
    }
    
    string get(string key, int timestamp) {
        if(mpp.find(key) == mpp.end()){
            return "";
        }
        auto &vec = mpp[key];
        int low = 0;
        int high = vec.size()-1;
        int ans = -1;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(vec[mid].first <= timestamp){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        if(ans == -1){
            return "";
        }

        return vec[ans].second;
        
    }
};
