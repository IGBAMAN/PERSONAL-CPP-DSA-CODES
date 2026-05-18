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
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->left),lvl(r->right));
}
Node *bst(int arr[],int l,int h){
    if(l>h) return NULL;int mid=(l+h)/2;
    Node *r=new Node(arr[mid]);
    r->left=bst(arr,l,mid-1);
    r->right=bst(arr,mid+1,h);
    return r;
}
void in(Node *r){
    if(r==NULL) return;
    in(r->left);
    cout<<r->val<<" ";
    in(r->right);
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
    int n;cin>>n;
    int arr[n];for(int i=0;i<n;i++) cin>>arr[i];
    Node *r=bst(arr,0,n-1);
    lvltraversal(r,lvl(r));


}