#include<iostream>
using namespace std;
class ListNode{
public:
    int val;ListNode *next;
    ListNode(int v){
        val=v;next=NULL;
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
ListNode* reverseList(ListNode* head) {
    if(head==NULL || head->next==NULL) return head;
    ListNode *newhead=reverseList(head->next);
    head->next->next=head;
    head->next=NULL;
    return newhead;
    
}
/* using divide and conquer
    T.C O(n) and S.C O(1)*/
bool OPTisPalindrome(ListNode* head) {
    if(head==NULL || head->next==NULL) return true;
    ListNode *s=head,*f=head;
    while(f!=NULL && f->next!=NULL){
        s=s->next;f=f->next->next;
    }
    s=reverseList(s);
    while(s){
        if(s->val!=head->val){
            return false;
        }
        else{
            s=s->next;head=head->next;
        }
    }
    return true;  
}
bool isPalindrome(ListNode* head) {
        //making a deepcopy of this list as any modification through ptr will change the org list and head which was supposed 
        //to be the head of org list will no longer point the first node 
        ListNode *h=new ListNode(-1),*temp=head,*th=h;
        while(temp){
            ListNode *a=new ListNode(temp->val);
            th->next=a;th=th->next;temp=temp->next;
        }
        h=h->next;
        head=reverseList(head);  
        while(h){
            if(h->val==head->val){
                h=h->next;head=head->next;
            }
            else return false;
            
        }
        return true;

        
}
int main(){
    int n;cin>>n;int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    ListNode *head=new ListNode(arr[0]);
    Linkedlist(arr,head,n);
    display(head);
    bool flag=OPTisPalindrome(head);    
    if(flag) cout<<"palindrome";
    else cout<<"Not palindrome";
}