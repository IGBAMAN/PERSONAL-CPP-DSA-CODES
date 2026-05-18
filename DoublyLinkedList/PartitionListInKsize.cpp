#include<iostream>
#include<vector>
using namespace std;
class ListNode{
public:
    int val;ListNode *next;
    ListNode(int v){
        val=v;next=NULL;
    }
};
void display(ListNode *head){
    while(head){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;
    
}
vector<ListNode*> splitListToParts(ListNode* head, int k) {
    ListNode *temp=head;int n=0;vector<ListNode*> v;
    while(temp){
        n++;temp=temp->next;
    }
    temp=head;int r=n%k;int size=n/k;
    while(temp){
        int s=size;// so to maintain val of size and in nxt iteration for remainder it doesn't inc in org val as then size of part will increaseby +1 from prev until r=0
        if(r>0) s++;  //so that n/k+1 size parts can be formed if there is some remainder
        r--;
        ListNode *c=new ListNode(-1);ListNode *tempc=c;
        tempc->next=temp;
        for(int i=1;i<=s;i++){
            temp=temp->next;
            tempc=tempc->next;
        }
        tempc->next=NULL;
        v.push_back(c->next);
    }
    if(v.size()<k){ // to add empty list 
        while(v.size()<k){
            v.push_back(NULL);
        }
    }
    return v;
    

    
}
int main(){
    int n;cin>>n;ListNode *head=new ListNode(-1);
    cin>>head->val;ListNode *t=head;
    for(int i=1;i<n;i++){
        t->next=new ListNode(-1);
        cin>>t->next->val;
        t=t->next;
    }
    int k;cin>>k;
    display(head);vector<ListNode*> ans=splitListToParts(head,k);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]->val<<" ";
    }
    


}