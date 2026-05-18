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
void link(int arr[],Node *head,int n){
    for(int i=1;i<n;i++){
        Node *temp=new Node(arr[i]);
        head->next=temp;
        head=temp;
    }

    
}
void display(Node *head){
    while(head!=NULL){
        cout<<(head->val)<<" ";
        head=head->next;
    }
    cout<<endl;
}
int main(){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    Node *head=new Node(arr[0]);
    link(arr,head,n);display(head);Node *ptr=head,*t=head;
    //removing the duplicates
    Node *a=head,*b=head->next;
    if(head==NULL || head->next==NULL) display(head);
    else{
        while(b!=NULL){
            while(b!=NULL&&a->val==b->val){
                if(b!=NULL)b=b->next;
            }
            a->next=b;a=b;if(b!=NULL)b=b->next;
        }
    } 
    display(head);


}