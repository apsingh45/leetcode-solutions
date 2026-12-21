class FrontMiddleBackQueue {
public:
    deque<int> dq;
    FrontMiddleBackQueue() {
        
    }
    
    void pushFront(int val) {
        dq.push_front(val);
    }
    
    void pushMiddle(int val) {
        int n = dq.size();
        stack<int> st;

        int a = n/2;

        while(a--){
            int x = dq.front();
            dq.pop_front();
            st.push(x);
        }

        dq.push_front(val);

        while(!st.empty()){
            int x = st.top();
            dq.push_front(x);
            st.pop();
        }
    }
    
    void pushBack(int val) {
        dq.push_back(val);
    }
    
    int popFront() {
        if(dq.size() == 0) return -1;
        int a = dq.front();
        dq.pop_front();
        return a;
    }
    
    int popMiddle() {
        if(dq.size() == 0) return -1;
        int n = dq.size();
        stack<int> st;
        int a = n/2;

        if(n%2 == 0) a--;
        while(a--){
            int x = dq.front();
            dq.pop_front();
            st.push(x);
        }

        int ans = dq.front();
        dq.pop_front();

        while(!st.empty()){
            int x = st.top();
            dq.push_front(x);
            st.pop();
        }
        return ans;
    }
    
    int popBack() {
        if(dq.size() == 0) return -1;
        int a = dq.back();
        dq.pop_back();
        return a;
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */