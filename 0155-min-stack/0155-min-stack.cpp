class MinStack {
    stack<int> s;
    stack<int> ss;

public:
    MinStack() {}

    void push(int value) {
        s.push(value);

        if (ss.empty() || ss.top() >= value) {
            ss.push(value);
        }
    }

    void pop() {
        int ans = s.top();
        s.pop();

        if (ss.top() == ans) {
            ss.pop();
        }
    }

    int top() { return s.top(); }

    int getMin() { return ss.top(); }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */