class MinStack {
private:
    std::vector<int> main_stack;       
    std::vector<int> min_stack;       

public:
    MinStack() {}
    
    void push(int val) {
       if (min_stack.empty()) {
        min_stack.push_back(val);
       } else if (val <= min_stack.back()) {
        min_stack.push_back(val);
       }
       main_stack.push_back(val); 
    }
    
    void pop() {
       int main_back = main_stack.back();
       if (!min_stack.empty() && min_stack.back() == main_back) {
        min_stack.pop_back();
       }
       main_stack.pop_back(); 
    }
    
    int top() {
        return main_stack.back();
    }
    
    int getMin() {
        return min_stack.back();
    }
};
