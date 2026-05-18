#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *next;
    Node(int v){
        val=v;
        next=NULL;
    }
};
void display(Node *head){
    if(head==NULL) return;
    cout<<head->val<<" ";
    display(head->next);
    

}
int main(){
    Node *a=new Node(10);
    Node *b=new Node(99);
    Node *c=new Node(100);
    Node *d=new Node(57);
    a->next=b;b->next=c;c->next=d;
    display(a);

}