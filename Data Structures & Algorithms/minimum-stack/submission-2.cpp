class MinStack {
public:
    vector<long> storage, minStack;
    long minVal=INT_MAX;
    
    MinStack() {
        storage.clear();
        minStack.clear();
        minVal=INT_MAX;
    }
    
    void push(int val) { 
        long value=val;
        storage.push_back(value);
        minVal=min(minVal, value);
        minStack.push_back(minVal);
    }
    
    void pop() {
        storage.pop_back();
        minStack.pop_back();
        minVal=minStack.empty()?INT_MAX:minStack.back();
    }
    
    int top() {
        return storage.back();
    }
    
    int getMin() {
        return minStack.back();
    }
};
