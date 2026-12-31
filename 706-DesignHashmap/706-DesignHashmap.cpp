// Last updated: 1/1/2027, 1:58:19 AM
class MyHashMap {
public:
    vector<pair<int,int>> mp;
    MyHashMap() 
    {
        
    }

    int getIndex(int key)
    {
        for(int i = 0; i < mp.size(); i++)
        {
            if(mp[i].first == key)
            {
                return i;
            }
        }
        return -1;
    }
    
    void put(int key, int value) 
    {
        int index = getIndex(key);
        if(index == -1)
            mp.push_back({key, value});
        else
        {
            mp[index].second = value;
        }
    }
    
    int get(int key) 
    {
        for(auto& x : mp)
        {
            if(x.first == key)
            {
                return x.second;
            }
        }
        return -1;
    }
    
    void remove(int key) 
    {

        if(get(key) == -1)
            return;

        auto it = find_if( mp.begin(), mp.end(), [key](const auto& p) 
        {
             return p.first == key; 
        }); 
 
        if (it != mp.end()) 
        {
            mp.erase(it);
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */