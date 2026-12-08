class TimeMap {
public:
    unordered_map<string, unordered_map<int, vector<string>>> keympp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        keympp[key][timestamp].push_back(value);
    }
    
    string get(string key, int timestamp) {
        if(keympp.find(key) == keympp.end()){
            return "";
        }
        int seen = -1;
        for(const auto& [time, _]: keympp[key]){
            if(time <= timestamp){
                seen = max(time, seen);
            }
        }
        return seen == -1 ? "" : keympp[key][seen].back();
    }
};
