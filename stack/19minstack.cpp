// leetcode 155

// method 1-brute force tc=O(n) sc=O(n)
// method 2 this one tc=O(1) sc=O(n)
// method 3 in leetcode best method tc=O(1) sc=O(1)


// class MinStack {
// public:
// stack<int> st;
// stack<int> helper;
//     MinStack() {
        
//     }
    
//     void push(int val) {
//         st.push(val);
//         if(helper.size()==0 || helper.top()>=val ) helper.push(val);
//         else helper.push(helper.top());
//     }
    
//     void pop() {
//         st.pop();
//         helper.pop();
//     }
    
//     int top() {
//         return st.top();
//     }
    
//     int getMin() {
//         return helper.top();
//     }
// };

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */