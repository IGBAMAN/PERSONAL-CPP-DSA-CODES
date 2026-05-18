#include<iostream>
#include<queue>
#include<vector>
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
bool checkCBT(Node *r){
    queue<Node *> q;q.push(r);
    while(q.size()){
        if(q.front()==NULL)break;
        q.push(q.front()->left);
        q.push(q.front()->right);
        q.pop();
    }
    while(q.size()){
        if(q.front()!=NULL) return false;
        q.pop();
    }
    return true;

}
bool Maxheap(Node *r){
    if(r==NULL) return true;
    if(r->left!=NULL &&r->val<r->left->val ) return false;
    if(r->right!=NULL && r->val<r->right->val) return false;
    return Maxheap(r->left) && Maxheap(r->right); 
}
int main(){
    Node *r=new Node(17);
    Node *b=new Node(6);    
    Node *c=new Node(10);
    Node *d=new Node(4);
    Node *e=new Node(5);
    Node *f=new Node(9);r->left=b;r->right=c;b->left=d;b->right=e;c->right=NULL;c->left=f;
    if(checkCBT(r) && Maxheap(r)) cout<<"yes";
    else cout<<"no";

}