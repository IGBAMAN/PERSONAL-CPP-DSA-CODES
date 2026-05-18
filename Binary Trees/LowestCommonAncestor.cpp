#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int val){
        this->val=val;left=right=NULL;
    }
};
// bool flag;
// void helper(Node *r,Node *t){
//     if(r==NULL) return;
//     if(r==t){
//         flag=true;
//     }
//     helper(r->left,t);
//     helper(r->right,t);

// }
// bool find(Node *r,Node *t){
//     flag=false;
//     helper(r,t);
//     return flag;
// }
//saves use of helper function
bool find(Node *r,Node *t){
    if(r==NULL) return false;
    if(r==t) return true;
    return find(r->left,t)|| find(r->right,t);
}

int findLCA(Node *r,Node *p,Node *q){
    if(r==p || r==q) return r->val;
    else if(find(r->left,p) && find(r->right,q)) return r->val;
    else if(find(r->left,q) && find(r->right,p)) return r->val;
    else if(find(r->left,p) && !find(r->right,q)) return findLCA(r->left,p,q);
    else if(!find(r->left,p) && find(r->right,q)) return findLCA(r->right,p,q);
    else return 0;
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
    cout<<findLCA(a,f,g);
}