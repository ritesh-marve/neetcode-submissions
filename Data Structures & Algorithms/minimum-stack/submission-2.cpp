class MinStack {
public:
    stack<int> stackt;
    stack<int> minstk;
    MinStack() {
    }
    
    void push(int val) {
        stackt.push(val);
        val=min(val,minstk.empty()?val:minstk.top());
        minstk.push(val);
        
    }
    
    void pop() {
        stackt.pop();
        minstk.pop();
    }
    
    int top() {
        return stackt.top();
    }
    
    int getMin() {
        return minstk.top();
    }
};
