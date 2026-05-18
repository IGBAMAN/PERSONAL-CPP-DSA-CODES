#include<iostream>
#include<queue>
#include<vector>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int v){
        val=v;left=right=NULL;
    }
};vector<int> v;
void revInorder(Node *r){
    if(r==NULL) return;
    revInorder(r->right);
    v.push_back(r->val);
    revInorder(r->left);
}
Node *bst(int arr[],int l,int h){
    if(l>h) return NULL;int mid=(l+h)/2;
    Node *r=new Node(arr[mid]);
    r->left=bst(arr,l,mid-1);
    r->right=bst(arr,mid+1,h);
    return r;
}
void preord(Node *r,int &i){ //if it is required that the ele in left subtree should be greater than that of right subtree
    if(r==NULL) return;
    r->val=v[i++];
    preord(r->left,i);
    preord(r->right,i);
}
void BFS(Node *r,vector<int> &v){
    queue<Node*> q;q.push(r);int i=1;
    while(q.size()){
        if((q.front())->left) q.push(q.front()->left);
        if((q.front())->right) q.push(q.front()->right);
        q.front()->val=v[i];i++;
        q.pop();
    }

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
    int arr[]={2,5,6,7,10,17,19};
    Node *r=bst(arr,0,7);lvltraversal(r,3);cout<<endl;int a=1;
    revInorder(r);preord(r,a);lvltraversal(r,3);cout<<endl;BFS(r,v);
    lvltraversal(r,3);


}