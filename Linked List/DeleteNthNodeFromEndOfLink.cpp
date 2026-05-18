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
void insertatEnd(Node *head){
    int v;cin>>v;
    if(head->val==0){
        head->val=v;
    }
    else{
        Node *temp=new Node(v);
        while(head->next!=NULL) head=head->next;
        head->next=temp;
        return;
    }
   
    
}
Node* removeNthFromEnd(Node* head, int n) {
    Node *temp=head;int size=0;
    while(temp!=NULL){
        size++;temp=temp->next;
    }
    if(n==size){
        head=head->next;
        return head;
    };
    n=size+1-n;temp=head;int idx=n-1;
    for(int i=1;i<=idx-1;i++){
        temp=temp->next; 
    }
    temp->next=temp->next->next;
    return head;
    
}
void display(Node*head){
    Node *temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    int n;cin>>n;Node *a=new Node(0);
    for(int i=0;i<n;i++){
        insertatEnd(a);
    }
    display(removeNthFromEnd(a,5));




}