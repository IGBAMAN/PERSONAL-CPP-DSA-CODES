#include<iostream>
using namespace std;
class stack{
public:
    int arr[5];int i;
    stack(){
        i=-1;
    }
    void push(int v){
        if(i==4){
            cout<<"Stack Overflow"<<endl;return;
        }
        i++;
        arr[i]=v;
    }
    void pop(){
        if(i==-1){
            cout<<"Stack Underflow"<<endl;
            return;
        }
        i--;
    }
    int top(){
        if(i==-1){
            cout<<"Stack Underflow"<<endl;
            return -1;
        }
        return arr[i];
    }
    void display(){
        for(int j=0;j<=i;j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
    }

};
int main(){
    stack st;
    st.push(10);st.push(40);st.push(90);st.push(45);st.push(67);st.push(10);cout<<st.top();


}