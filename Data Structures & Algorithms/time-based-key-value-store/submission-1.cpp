class TimeMap {
public:
    unordered_map<string, map<int, string>> keympp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        keympp[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if(keympp.find(key) == keympp.end()){
            return "";
        }
        auto& m = keympp[key];
        auto it = m.upper_bound(timestamp);

        if(it == m.begin()){
            return "";
        }

        return prev(it)->second;
    }
};
