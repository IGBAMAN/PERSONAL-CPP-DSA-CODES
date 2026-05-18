#include<iostream>
#include<climits>
#include<stack>
#include<vector>
#include<queue>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int val){
        this->val=val;left=right=NULL;
    }
};
Node * construct(vector<int>arr,int n){
    Node *r=new Node(arr[0]);int i=1,j=2;
    queue<Node *> q;q.push(r);
    while(q.size()>0 && i<n){
        Node *temp=q.front();q.pop();
        if(arr[i]!=INT_MIN){
            temp->left=new Node(arr[i]);q.push(temp->left);
        }
        else temp->left=NULL;
        if(j<n && arr[j]!=INT_MIN){
            temp->right=new Node(arr[j]);
            q.push(temp->right);
        }
        else temp->right=NULL;
        i+=2;
        j+=2; 

    }
    return r;

}
void leftboundary(Node *r){
    Node *node=r; 
    while(r->left!=NULL || r->right!=NULL){
        if(r->left!=NULL){
            cout<<r->val<<" ";
            r=r->left;
        }
        else{
            cout<<r->val<<" ";
            r=r->right;
        }
        
        
    }
}
void leafnode(Node *r){
    if(r==NULL) return;
    if(r->left==NULL && r->right==NULL) cout<<r->val<<" ";
    leafnode(r->left);
    leafnode(r->right);

}
void rightboundary(Node *r){
    if(r==NULL) return;
    if(r->left==NULL && r->right==NULL) return;
    rightboundary(r->right);
    if(r->right==NULL)rightboundary(r->left);
    cout<<r->val<<" ";
}

void boundary(Node *r){
    leftboundary(r);
    leafnode(r);
    rightboundary(r->right);


}
int main(){
    int n;cin>>n;int a,n1=n*2;int arr[n];vector<int>ans;int i=0;
    for(int i=0;i<n;i++) cin>>arr[i];
    while(n1--){
        cin>>a;
        if(a==-1) ans.push_back(-1);
        else {   
            ans.push_back(arr[i]);i++;
        }
    }
    Node *r=construct(ans,26);
    boundary(r);
}