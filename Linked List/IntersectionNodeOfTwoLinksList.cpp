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
Node *getIntersectionNode(Node *headA, Node *headB) {
    Node *temp=headA,*t=headB;int s1=0,s2=0;
    while(temp!=NULL){
        s1++;temp=temp->next;
    }
    while(t!=NULL){
        s2++;t=t->next;
    }
    int steps;
    if(s2>s1){
        steps=s2-s1;
        for(int i=1;i<=steps;i++) headB=headB->next;
    }
    else{
        steps=s1-s2;
        for(int i=1;i<=steps;i++) headA=headA->next;
    }
    while(headA!=headB){
       headA=headA->next;headB=headB->next;
    }
    return headA;
}
int main(){
    Node *ahead=new Node(1);Node *bhead=new Node(2);
    Node *a1=new Node(4);Node *a2=new Node(5);Node *a3=new Node(6);Node *a4=new Node(7);
    Node *b1=new Node(3);
    ahead->next=a1;a1->next=a2;a2->next=a3;a3->next=a4;
    bhead->next=b1;b1->next=a2;
    Node *temp=getIntersectionNode(ahead,bhead);
    cout<<temp->val;
    //1->4->5->6->7
    //2->3->



    
}