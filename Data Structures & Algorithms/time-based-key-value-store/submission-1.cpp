class TimeMap {
public:
    unordered_map<string,map<int,string>> keystore;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        keystore[key].insert({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto it = keystore[key].upper_bound(timestamp);
        if(it == keystore[key].begin())
        {
            return "";
        }
        --it;
        return it->second;
    }
};
