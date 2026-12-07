class MyQueue {
public:
    stack<int> input;
    stack<int> output;
    int PeekEl=-1;
    MyQueue() {
        
    }
    
    void push(int x) {
        if(input.empty()) PeekEl=x;
        input.push(x);
    }
    
    int pop() {
        if(output.empty()){
           
            while(!input.empty()){   //O(N)
                output.push(input.top());
                input.pop();
            }
        }

            int val= output.top();
            output.pop();
            return val;

        
    }
    
    int peek() {
        if(output.empty()) return PeekEl;
        return output.top();
    }
    
    bool empty() {
        if(output.empty() && input.empty()) return true;
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */