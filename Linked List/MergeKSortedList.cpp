#include<iostream>
#include<vector>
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
Node* merge(Node* a, Node* b){
    //S.C=O(1)
    Node *tempc=new Node(-145);Node *c=tempc;
    while(a !=NULL && b!=NULL){
        if(a->val<=b->val){
            c->next=a;a=a->next;c=c->next;
        }
        else{
            c->next=b;b=b->next;c=c->next;
        }
    }
    if(a==NULL) c->next=b;
    else c->next=a;
    return tempc->next;
    
}
Node* mergeKLists(vector<Node*>& arr) {
    int n=arr.size();
    if(n==0) return NULL;
    if(n==1) return arr[0];
    while(arr.size()>1){           
        Node *a=arr[arr.size()-1];arr.pop_back();
        Node *b=arr[arr.size()-1];arr.pop_back();
        Node *c=merge(a,b);arr.push_back(c);
    }
    return arr[0];

        
}
Node* optMergeKLists(vector<Node*>& arr) {
    if(arr.size()==0) return NULL;
    while(arr.size()>1){           
        Node *a=arr[0];arr.erase(arr.begin());
        Node *b=arr[0];arr.erase(arr.begin());
        Node *c=merge(a,b);arr.push_back(c);
    }
    return arr[0];
        
}
int main(){
    int k;cin>>k;Node* res[k];int a;
    for(int j=0;j<k;j++){
        int n;cin>>n;int arr[n];a=n;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        Node *head=new Node(arr[0]);
        link(arr,head,n); display(head);res[j]=head;
    }
    vector<Node*> v(res,res+k);
    // Node *ans=mergeKLists(v); T.C(k*n*n)
    //T.C(k*n*log(n))
    Node *ans=optMergeKLists(v);
    display(ans);


}