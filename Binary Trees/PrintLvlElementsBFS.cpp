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
void lvlvector(Node *r,vector<vector<int>> &ans,int l){ //more optimised if levels have to be stored in 2d vector 
    if(r==NULL) return;
    ans[l].push_back(r->val);  //reduces the no of operations that were carried before reaching to every level
    lvlvector(r->left,ans,l+1);
    lvlvector(r->right,ans,l+1);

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
    lvlprint(a,1,3);cout<<endl;lvltraversal(a,3);
}