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
//description
//l1->l2->l3->l4->l5
//l1->l5->l2->l4->l3;

int main(){
    //creating Linked List without using array
    int n;cin>>n;
    ListNode *head=new ListNode(0);
    cin>>head->val;
    ListNode *temp=head;
    for(int i=1;i<n;i++){
        temp->next=new ListNode (-1);
        cin>>temp->next->val;
        temp=temp->next;
    }
    display(head);
    ListNode *s=head,*f=head,*b;
    while(f->next!=NULL && f->next->next!=NULL){
        s=s->next;f=f->next->next;
    }//slow is at middle list
    b=rev(s->next);ListNode *tb=b,*ta=head;
    s->next=NULL;
    ListNode *c=new ListNode(-1);ListNode *tc=c;
    while(tb){
        tc->next=ta;
        ta=ta->next;
        tc=tc->next;
        tc->next=tb;
        tc=tc->next;
        tb=tb->next;

    }
    tc->next=ta;
    display(c->next);

}