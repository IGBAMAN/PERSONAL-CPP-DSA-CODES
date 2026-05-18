#include<iostream>
using namespace std;
class ListNode{
public:
    int val;ListNode *prev,*next;
    ListNode(int val){
        this->val=val;
        prev=NULL;next=NULL;
    }

};
void display(ListNode *head){
    while(head){
        cout<<head->val<<" ";
        head=head->prev;
    }

}
int main(){
    int n;cin>>n;
    ListNode *head=new ListNode(-1);
    cin>>head->val;ListNode *temp=head;ListNode *pre=head;
    for(int i=1;i<n;i++){
        temp->next=new ListNode(-1);
        cin>>temp->next->val;
        temp=temp->next;
        temp->prev=pre;//developing backward connection
        pre=temp;
    }
    display(head->next->next->next);
    
}