#include<iostream>
#include<climits>
#include<queue>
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
Node * flatten(Node *r){
    if(r==NULL) return NULL;
    Node *l=flatten(r->left);Node *rt=flatten(r->right);
    r->left=NULL;
    r->right=l;
    Node *t=r;
    while(t->right) t=t->right;
    t->right=rt;
    return r;
}
void printll(Node *r){
    while(r){
        cout<<r->val<<" ";
        r=r->right;
    }
}
//using modified Morris Traversal
void ModMorrisTraversal(Node *r){
    if(r==NULL) return ;
    Node *curr=r;
    while(curr!=NULL){
        if(curr->left){ // predecessor exists marking right and finding it
            Node *rt=curr->right; //marking the right
            Node *pred=curr->left;
            while(pred->right) pred=pred->right;
            pred->right=rt;
            //unlinking the right of the curr
            curr->right=curr->left;
            //moving the curr for other nodes
            curr=curr->left;


        }
        else curr=curr->right;
    }
    //after this  making the left of all the nodes null to make it skewed
    curr=r;
    while(curr){
        curr->left=NULL;
        curr=curr->right;
    }

}
int main(){
    int arr[]={1,2,3,4,5,6,7};
    Node *r=construct(arr,7);
    ModMorrisTraversal(r);printll(r);

}