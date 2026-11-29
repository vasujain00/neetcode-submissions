class LRUCache {

private:

unordered_map<int,pair<int,list<int>::iterator>> _cache;
list<int> lst;
int n;


public:
    LRUCache(int capacity) {
        n = capacity;
    }
    
    int get(int key) {
        
        if(_cache.find(key)!= _cache.end()) {

            int val = _cache[key].first;
            auto it = _cache[key].second;

            lst.erase(it);
            lst.push_front(key);

            _cache[key].second = lst.begin();

            return val;
        }

        return -1;

    }
    
    void put(int key, int value) {
        
        if(_cache.find(key)!= _cache.end()) {
            
            
            auto it = _cache[key].second;

            lst.erase(it);
            lst.push_front(key);
            _cache[key] = {value, lst.begin()};

        }
        else {

            if(n == 0) {
                _cache.erase(lst.back());
                lst.pop_back();
                n++;
            }

              lst.push_front(key);
             _cache[key] = {value, lst.begin()};
             n--;


        }
    }
};
