class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> keympp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        keympp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(keympp.find(key) == keympp.end()){
            return "";
        }
        
        auto& arr = keympp[key];
        int l = 0, r = arr.size() - 1;

        while(l <= r){
            int mid = l + (r-l) / 2;

            if(arr[mid].first <= timestamp){
                l = mid+1;
            }else{
                r = mid -1;
            }
        }

        if(r <0){
            return "";
        }

        return arr[r].second;
    }
};
