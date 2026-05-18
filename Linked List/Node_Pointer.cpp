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
void insertAtEnd(Node *head){
    int v;cin>>v;
    Node *temp=new Node(v);
    while((head->next)!=NULL) head=head->next;
    head->next=temp;

}
int main(){
    Node *a=new Node(50);
    Node *b=new Node(100);
    Node *c=new Node(90);
    Node *d=new Node(67);
    a->next=b;b->next=c;c->next=d;Node *temp=a;
    insertAtEnd(a);//insertung without using tail pointer
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }


}