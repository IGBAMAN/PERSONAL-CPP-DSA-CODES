#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int v){
        val=v;left=right=NULL;
    }
};
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->left),lvl(r->right));
}
void di(Node *r,int &mx){
    if(r==NULL) return;
    int m=lvl(r->left)+lvl(r->right);
    mx=max(mx,m);
    di(r->left,mx);
    di(r->right,mx);
}
int diameterOfBinaryTree(Node* root) {
    int mx=0;
    di(root,mx);
    return mx;
    
}
int main(){
    Node *a=new Node(1);
    Node *b=new Node(2);
    Node *c=new Node(10);
    Node *d=new Node(-9);
    Node *e=new Node(2);
    Node *f=new Node(14);
    Node *g=new Node(19);
    Node *h=new Node(6);
    a->left=c;a->right=b;b->left=d;d->left=f;e->right=g;g->right=h;b->right=e;
    cout<<diameterOfBinaryTree(a);
    
}