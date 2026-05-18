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
Node *find(Node *r,int t){
    if(r==NULL) return NULL;
    if(r->val==t) return r;
    if (find(r->left,t)) return find(r->left,t);
    return find(r->right,t);
    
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
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->right),lvl(r->left));
}
int main(){
    int arr[]={1,2,3,4,5,INT_MIN,INT_MIN,9,INT_MIN,10,11};
    Node *r=construct(arr,11);cout<<find(r,11)->val;
    // lvltraversal(r,lvl(r));


}