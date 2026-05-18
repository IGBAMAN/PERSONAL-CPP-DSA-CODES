#include<iostream>
#include<vector>
#include<string>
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
void preorder(Node *r){
    if(r==NULL) return;
    cout<<r->val<<" ";
    preorder(r->left);
    preorder(r->right);

}
void postorder(Node *r){
    if(r==NULL) return;
    postorder(r->left);
    postorder(r->right);
    cout<<r->val<<" ";

}void inorder(Node *r){
    if(r==NULL) return;
    inorder(r->left);
    cout<<r->val<<" ";
    inorder(r->right);

}
int main(){
    Node *a=new Node(1);
    Node *b=new Node(2);
    Node *c=new Node(3);
    Node *d=new Node(-6);
    Node *e=new Node(7);
    Node *f=new Node(4);
    Node *g=new Node(5);
    Node *h=new Node(10);
    Node *i=new Node(-18);
    a->left=b;a->right=c;b->left=f;b->right=g;c->left=d;c->right=e;e->right=h;h->left=i;
    preorder(a);cout<<endl;
    postorder(a);cout<<endl;
    inorder(a);
}