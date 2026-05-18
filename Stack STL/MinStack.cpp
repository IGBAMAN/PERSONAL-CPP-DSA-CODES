#include<iostream>
#include<stack>
#include<climits>
#include<vector>
using namespace std;vector<int> ans;
class MinStack {
public:
    stack<int> st;
    MinStack() {
        
    }
    int min=INT_MAX;
    void push(int val) {
        if(st.size()==0){
            st.push(val);min=val;
        }
        else if(val<min){
           st.push(2*val-min);
           min=val; 
        }
        else{
            st.push(val);
        }
        
        
    }
    
    void pop() {
        if(st.top()>min) st.pop();
        else{
            min=2*min-st.top();
            st.pop();
        }
    }
    
    int top() {
        if(st.top()<min){
            ans.push_back(min);
        }
        else ans.push_back(st.top());
        return 0;
    }
    int getMin() {
        ans.push_back(min);
        return 0;
    }
};
int main(){
    MinStack *c=new MinStack();int n;
    while(true){
        cin>>n; 
        if(n==1){ 
            int a;cin>>a;c->push(a);
        }
        else if(n==2) c->pop();
        else if(n==3) c->top();
        else if(n==4) c->getMin();
        else break;
    }
    for(int i=0;i<ans.size();i++) cout<<ans[i]<<endl;
    
}