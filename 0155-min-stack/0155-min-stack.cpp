class MinStack {
    stack<int> st, mn;

public:
    void push(int x) {
        st.push(x);

        if(mn.empty() || x <= mn.top())
            mn.push(x);
    }

    void pop() {
        if(st.top() == mn.top())
            mn.pop();

        st.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return mn.top();
    }
};