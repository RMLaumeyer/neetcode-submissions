class LRUCache {
public:

    int capacity;
    unordered_map<int, int> cache;
    vector<int> used; 

    LRUCache(int capacity) 
    {
        this->capacity = capacity;
       
    }
    
    int get(int key) 
    {
        if(cache.count(key) == 0)
        {
            return -1;
        }

        used.erase(find(used.begin(), used.end(), key));
        used.push_back(key);

        return cache[key];
    }
    
    void put(int key, int value) 
    {

        if(cache.count(key) == 0)
        {

            if(used.size() == capacity)
            {
                int temp = used.front();
                used.erase(used.begin());
                cache.erase(temp);
            }


            cache.insert({key, value});
            used.push_back(key);
        }
        else
        {
            cache[key] = value;
            used.erase(find(used.begin(), used.end(), key));
            used.push_back(key);
        }
    }
};
