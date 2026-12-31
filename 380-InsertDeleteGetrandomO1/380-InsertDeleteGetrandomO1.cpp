// Last updated: 1/1/2027, 1:59:48 AM
class RandomizedSet {
public:

    unordered_map<int,int> mp;
    vector<int> set;

    RandomizedSet() 
    {
        
    }
    
    bool insert(int val) 
    {
        if(mp.find(val) != mp.end())
        {
            return false;
        }

        set.push_back(val);
        mp[val] = set.size() - 1;

        return true;
    }
    
    bool remove(int val) 
    {
        if(mp.find(val) == mp.end())
        {
            return false;
        }

        int index = mp[val];
        int last = set.back();

        set[index] = last;
        set.pop_back();

        //set.erase(set.begin() + mp[val]);

        mp[last] = index;
        mp.erase(val);

        return true;
    }
    
    int getRandom() 
    {
        return set[rand() % set.size()];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */