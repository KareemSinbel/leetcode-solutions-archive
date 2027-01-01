// Last updated: 1/1/2027, 2:01:16 AM
class MinStack {
public:
    vector<pair<int,int>> vec;
    int minNumber = INT_MAX;
    
    MinStack() {
    }
    
    void push(int value) {
        if(vec.empty())
            vec.push_back({value,value});
        else
        {
            vec.push_back({value,min(value,vec.back().second)});
        }
    }
    
    void pop() {
        vec.pop_back();
    }
    
    int top() {
        return vec.back().first;
    }
    
    int getMin() {
        return vec.back().second;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */