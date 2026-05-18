#include<iostream>
#include<climits>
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
void in(Node *r){
    if(r==NULL) return;
    in(r->left);
    cout<<r->val<<" ";
    in(r->right);
}
void pred(Node *r){
    if(r==NULL){
        cout<<"NULL";return;
    }
    Node *pred=r->left;
    while(pred->right!=NULL){
        pred=pred->right;
    }
    cout<<pred->val<<" ";

}
void succ(Node *r){
    if(r==NULL){
        cout<<"NULL";return;
    }
    Node *pred=r->right;
    while(pred->left!=NULL){
        pred=pred->left;
    }
    cout<<pred->val<<" ";

}

int main(){
    int arr[]={10,6,14,5,7,11,16,INT_MIN,INT_MIN,8,INT_MIN,INT_MIN,INT_MIN,INT_MIN,15,INT_MIN,INT_MIN,INT_MIN,INT_MIN,9,11,20};
    Node *r=construct(arr,22);pred(r);succ(r);
}