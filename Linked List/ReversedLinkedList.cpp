#include<iostream>
using namespace std;
class ListNode{
public:
    int val;
    ListNode *next;
    ListNode(int v){
        val=v;
        next=NULL;
    }

};
//forming linked list
void Linkedlist(int tem[],ListNode *head,int a){
    for(int i=1;i<a;i++){
        ListNode *temp=new ListNode(tem[i]);
        head->next=temp;
        head=temp;
    }
}
void display(ListNode *head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl<<endl;
} 
//using iterative method
ListNode* reverseList(ListNode* head) {
    if(head==NULL) return head;//making NEXT pointer to avoid losing access to next node 
    ListNode *prev=NULL,*curr=head,*NEXT=curr->next;
    while(curr){
        NEXT=curr->next;
        curr->next=prev;
        prev=curr;
        curr=NEXT;
    }
    return prev;
    //T.C=O(n)
    //S.C O(1)
    
}
//recursively reversing it
ListNode* recursivereverseList(ListNode* head) {
    if(head==NULL || head->next==NULL) return head;
    ListNode *newhead=reverseList(head->next);
    head->next->next=head;
    head->next=NULL;
    return newhead;
     
       
}

int main(){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ListNode *head=new ListNode(arr[0]);
    Linkedlist(arr,head,n);
    display(head);
    display(reverseList(head));
   
    
    
}