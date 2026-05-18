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
int findLCA(Node *r,int p,int q){
    if(r->val==q || r->val==p) return r->val;
    if(r->val>p && r->val<q || r->val>q && r->val<p) return r->val;
    if(r->val>p && r->val>q) return findLCA(r->left,p,q);
    else  return findLCA(r->right,p,q);

}
int main(){
    int arr[]={23,20,30,19,21,INT_MIN,INT_MIN,INT_MIN,INT_MIN,16,22};
    Node *r=construct(arr,11);int a=findLCA(r,20,22); cout<<a;
}