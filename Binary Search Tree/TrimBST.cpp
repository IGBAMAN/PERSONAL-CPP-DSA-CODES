   
#include<iostream>
#include<climits>
#include<queue>
#include<algorithm>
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
void trim(Node *r,int lo,int hi){
    if(r==NULL) return;
    while(r->right!=NULL){
        if(r->right->val>hi) r->right=r->right->left;
        else if(r->right->val<lo) r->right=r->right->right;
        else  break;
    }
    while(r->left!=NULL){
        if(r->left->val>hi) r->left=r->left->left;
        else if(r->left->val<lo) r->left=r->left->right;
        else break;
    }
    trim(r->left,lo,hi);
    trim(r->right,lo,hi);
}
Node* trimBST(Node* root, int low, int high) {
    Node *temp=new Node(-1);temp->left=root;
    trim(temp,low,high);
    return temp->left;
}
void lvlprint(Node *r,int n,int lvl){
    if(r==NULL) return;
    if(n==lvl){
        cout<<r->val<<" ";
        return;
    }
    lvlprint(r->left,n+1,lvl);
    lvlprint(r->right,n+1,lvl);
}
void lvltraversal(Node *r,int n){
    for(int i=1;i<=n;i++){
        lvlprint(r,1,i);cout<<endl;
    }

}
int main(){
    int arr[]={8,5,11,1,7,10,14,INT_MAX,INT_MAX,6,INT_MAX,INT_MAX,INT_MAX,INT_MAX,12,19};
    Node *r=construct(arr,16);r=trimBST(r,6,11);
    lvltraversal(r,4);
}
     