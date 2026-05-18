#include<iostream>
#include<vector>
#include<string>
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
void lvlQueue(Node *r){ //BFS
    queue<Node *> q;
    q.push(r);
    while(q.size()){
        Node *t=q.front();
        if(t->left!=NULL) q.push(t->left);
        if(t->right!=NULL) q.push(t->right);
        cout<<t->val<<" ";
        q.pop(); 
    }

    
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
    lvlQueue(a);

}