#include<iostream>
using namespace std;
class ListNode{
public:
    int val;ListNode *next;
    ListNode(int v){
        val=v;
        next=NULL;
    }
};
class stack{
public:
    ListNode *head;
    int size=0;
    stack(){
        head=NULL;
    }
    void push(int v){
        ListNode *temp=new ListNode(v);
        temp->next=head;
        head=temp;size++;
    }
    void pop(){
        if(size==0){
            cout<<"Stack Underflow"<<endl;
            return ;
        }
        head=head->next;
        size--;
    }
    int top(){
        if(size==0){
            cout<<"Stack Underflow"<<endl;
            return 0;
        }
        return head->val; 
    }
    void revdisplay(){
        ListNode *temp=head;
        while(temp){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    void display(ListNode *temp){
        if(temp==NULL) return;
        display(temp->next);
        cout<<temp->val<<" ";
    }
    void print(){
       ListNode *temp=head; 
       display(temp);
    }
    
    
};


int main(){
    stack st;st.push(10);st.push(90);st.push(22);st.push(20);
    st.revdisplay();cout<<st.top()<<endl;st.pop();cout<<st.top()<<endl;cout<<st.size<<endl;
    st.print();


}