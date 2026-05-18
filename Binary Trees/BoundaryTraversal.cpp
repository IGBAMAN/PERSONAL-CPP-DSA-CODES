#include<iostream>
#include<climits>
#include<stack>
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
Node * construct(int arr[],int n){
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
    int arr[]={10,1,2,4,5,5,6,INT_MIN,7,8,9,INT_MIN,7,4,6,14,INT_MIN,INT_MIN,INT_MIN,INT_MIN,INT_MIN,INT_MIN,INT_MIN,INT_MIN,INT_MIN,4};
    Node *r=construct(arr,26);
    boundary(r);
}