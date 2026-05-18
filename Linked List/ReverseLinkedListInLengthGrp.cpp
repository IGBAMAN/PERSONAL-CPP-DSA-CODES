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
ListNode* rev(ListNode* head) {
    if(head==NULL || head->next==NULL) return head;
    ListNode *newhead=rev(head->next);
    head->next->next=head;
    head->next=NULL;
    return newhead;
    
}
ListNode* reverseBetween(ListNode* head, int left, int right) {
    if(left==right) return head;
    ListNode *a=NULL,*b=NULL,*c=NULL,*d=NULL;ListNode *temp=head;int n=1;
    while(temp){
        if(n==left-1) a=temp;
        else if(n==left) b=temp;
        else if(n==right) c=temp;
        else if(n==right+1) d=temp;
        n++;
        temp=temp->next;
    }
    if(c)c->next=NULL; 
    c=rev(b);
    if(a!=NULL) a->next=c;
    b->next=d;
    if(a) return head;
    else return c;
    
}
int main(){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ListNode *head=new ListNode(arr[0]);
    Linkedlist(arr,head,n);
    int gap=1;ListNode *temp=head;
    while(temp->next){
        int rlen=1;ListNode *t=temp->next;
        for(int i=0;t->next!=NULL && i<gap;i++){
            t=t->next;rlen++;
        }
        if(rlen<gap+1) gap=rlen-1;
        if(gap%2!=0) reverseBetween(temp,2,gap+2);
        gap++;
        for(int i=1;temp!=NULL && i<=gap;i++){
            temp=temp->next;
        }
        
    }
    display(head);



}



