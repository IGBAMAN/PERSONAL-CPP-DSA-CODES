#include<iostream>
using namespace std;
class node{
public:
    int val;node *next,*prev;
    node(int v){
        val=v;next=NULL;prev=NULL;
    }
};
class deque{
public:
    node *head,*temp;int s=0;
    deque(){
        head=NULL;
    }
    void pushback(int v){
        if(s==0){
            head=new node(v);temp=head;s++;return;
        }
        node *a=new node(v);temp->next=a;a=temp;temp=temp->next;temp->prev=a;s++;
    }
    void pushfront(int v){
        if(s==0){
            head=new node(v);temp=head;s++;return;
        }
        node *a=new node(v);head->prev=a;a->next=head;head=head->prev;s++;
    }
    void popfront(){
        if(s==0){
            cout<<"deque underflow";return;
        }
        node *s=head;
        head=head->next;s--;delete(s);
    }
    void popback(){
        if(s==0){
            cout<<"deque underflow";return;
        }
        node *c=temp;
        temp=temp->prev;temp->next=NULL;s--;delete(c);
    }
    int front(){
        if(s==0){
            cout<<"deque underflow";return 0;
        }
        return head->val;
    }
    int back(){
        if(head==NULL){
            cout<<"deque underflow";return 0;
        }
        return temp->val;
    }
    void display(){
        node *t=head;
        while(t){
            cout<<t->val<<" ";t=t->next;
        }
    }
    int size(){
        return s;
    }
};
int main(){
    deque q;q.pushback(10);q.pushfront(20);q.pushback(30);q.pushfront(40);q.popback();q.display();
    cout<<q.front()<<endl<<q.back();cout<<q.size();
}