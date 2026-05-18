#include<iostream>
using namespace std;
class node{
public:
    int val;node *next;
    node(int v){
        val=v;next=NULL;
    }
};
class queue{
public:
    node *head,*temp;int s=0;
    queue(){
        head=NULL;
    }
    void push(int v){
        if(head==NULL){
            head=new node(v);temp=head;s++;return;
        }
        node *a=new node(v);temp->next=a;temp=temp->next;s++;
    }
    void pop(){
        if(head==NULL){
            cout<<"Queue underflow";return;
        }
        node *s=head;
        head=head->next;s--;delete(s);
    }
    int front(){
        if(head==NULL){
            cout<<"Queue underflow";return 0;
        }
        return head->val;
    }
    int back(){
        if(head==NULL){
            cout<<"Queue underflow";return 0;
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
    queue q;q.push(10);q.push(20);q.push(30);q.pop();q.push(40);q.display();
    cout<<q.front()<<endl<<q.back();cout<<q.size();
}