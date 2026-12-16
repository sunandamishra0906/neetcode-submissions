class TimeMap {
public:
    TimeMap() {        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
        //key : name     
    }
    
    string get(string key, int timestamp) {
        string ans;
        if(mp.find(key) == mp.end())
            return "";
        int low =0;
        int high = mp[key].size()-1;
        while(low<=high){
            int mid = (low + high)/2;
            if(mp[key][mid].first>timestamp){
                high = mid-1;
            } else if((mp[key][mid].first<timestamp)){
                low = mid + 1;
                ans= mp[key][mid].second;
            }else{
                ans= mp[key][mid].second;
                return ans;
            }
        }
        return ans;
    }


private :
    unordered_map<string, vector<pair<int, string>>> mp;
    
};