#include<iostream>
#include<climits>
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
void display(Node *r){
    if(r==NULL) return;
    cout<<r->val<<" ";
    display(r->left);
    display(r->right);

}
int a1=0;
void sum(Node *r){
    if(r==NULL) return;
    a1+=r->val;
    sum(r->left);
    sum(r->right);

}
int Sum(Node *r){
    if(r==NULL) return 0;
    return r->val+Sum(r->left)+Sum(r->right);
}
int size(Node *r){
    if(r==NULL) return 0;
    return 1+size(r->left)+size(r->right);
}
int Max(Node *r){
    if(r==NULL) return INT_MIN;
    int leftMx=Max(r->left),rightMax=Max(r->right);
    return max(r->val,max(leftMx,rightMax));
}
int Min(Node *r){
    if(r==NULL) return INT_MAX;
    return min(r->val,min(Min(r->right),Min(r->left)));
}
int prod(Node *r){
    if(r==NULL) return 1;
    return r->val*prod(r->right)*prod(r->left);
}
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->right),lvl(r->left));
}
int height(Node *r){
    if(r==NULL) return 0;
    return max(lvl(r->right),lvl(r->left));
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
    display(a);sum(a);cout<<a1<<endl;
    cout<<Sum(a)<<endl;cout<<size(a);
    cout<<endl<<Max(a)<<endl<<Min(a)<<endl<<prod(a)<<endl<<lvl(a)<<endl<<height(a);

}