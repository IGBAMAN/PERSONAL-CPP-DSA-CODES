#include<iostream>
#include<stack>
using namespace std;
//push O(1) pop/front O(n) push efficient
class pushQueue {
public:
    stack<int> st,h;int a;
    pushQueue() {
        
    }
    
    void push(int x) {
        st.push(x);
    }
    
    int pop() {
        while(st.size()){
            h.push(st.top());st.pop();
        }a=h.top();h.pop();
        while(h.size()){
            st.push(h.top());h.pop();
        }
        return a;
        
    }
    
    int peek() {
        while(st.size()){
            h.push(st.top());st.pop();
        }a=h.top();
        while(h.size()){
            st.push(h.top());h.pop();
        }
        return a;
    }
    
    bool empty() {
        if(st.size()) return false;
        return true;
    }
};
//pop/top O(1) push O(n)    by adding the elements in reverseorder in stack
class popQueue {
public:
    stack<int> st,h;int a;
    popQueue() {
        
    }
    
    void push(int x) {
        while(st.size()){
            h.push(st.top());st.pop();
        }st.push(x);
        while(h.size()){
            st.push(h.top());h.pop();
        }
        

    }
    
    int pop() {
        a=st.top();
        st.pop();
        return a;
        
    }
    
    int peek() {
        a=st.top();
        return a;
    }
    
    bool empty() {
        if(st.size()) return false;
        return true;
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
int main(){

}