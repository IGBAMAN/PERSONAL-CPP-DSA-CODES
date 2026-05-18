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
void helper(Node* r, int val){
        if(r->val>val) {
            if(r->left==NULL) r->left=new Node(val);
            else helper(r->left,val);
        }
        else {
            if(r->right==NULL) r->right=new Node(val);
            else helper(r->right,val);
        }
}
Node* insertIntoBST(Node* r, int val) {
        if(r==NULL){
            Node *a=new Node(val);
            return a;
        }
        helper(r,val);return r;
       
        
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
    int arr[]={8,INT_MIN,23,INT_MIN,47,INT_MIN,56,INT_MIN,90};
    Node *r=construct(arr,9);
    r=insertIntoBST(r,54);
    lvltraversal(r,5);

}