class LRUCache {
public:
    
    vector<int> s;
    unordered_map<int, pair<int, int>> cache;
    int capacity; int n;
    
    LRUCache(int capacity): capacity(capacity), n(0), s() {}
    
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;

        cache[key] = {cache[key].first, (int) s.size()};
        s.push_back(key);
        return cache[key].first;
    }
    
    void put(int key, int value) {
        if (cache.find(key) == cache.end() && cache.size() == capacity) {
            while (n < s.size()) {
                if (cache[s[n]].second == n) {
                    cache.erase(s[n]);
                    n++;
                    break;
                }
                n++;
            }
        }
        cache[key] = {value, s.size()};
        s.push_back(key);
    }
};
