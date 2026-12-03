class MinStack {
public:
    vector<int> stackVec;
    vector<int> ascending;

    MinStack() {}
    
    void push(int val) {
        this->stackVec.push_back(val);
        if (this->ascending.size() == 0) {
            this->ascending.push_back(val);
            return;
        }
        int minVal = min(this->getMin(), val);
        int maxVal = max(this->getMin(), val);
        this->ascending.push_back(maxVal);
        this->ascending.push_back(minVal);
    }
    
    void pop() {
        this->stackVec.pop_back(); 
        this->ascending.pop_back();
        if (this->ascending.size() > 0) {
            this->ascending.pop_back();
        }
    }
    
    int top() {
        return this->stackVec[stackVec.size() - 1];
    }
    
    int getMin() {
        return this->ascending[ascending.size() - 1];
    }
};
