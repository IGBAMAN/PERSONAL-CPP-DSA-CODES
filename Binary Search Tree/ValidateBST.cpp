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
int mxval(Node *r){
    if(r==NULL) return INT_MIN;
    return max(r->val,max(mxval(r->left),mxval(r->right)));
}
int mival(Node *r){
    if(r==NULL) return INT_MAX;
    return min(r->val,min(mival(r->left),mival(r->right)));
}
bool validate(Node *r){
    if(r->left==NULL || r->right==NULL) return true;
    if(r->val<mxval(r->left) || r->val>mival(r->right)) return false;
    return validate(r->left)||validate(r->right);
}
// more optimised  is to see whether inorder of the bst is sorted or not 
    // TreeNode *v=NULL;bool flag=true;
    // void in(TreeNode *r){
    //     if(r==NULL) return ;
    //     in(r->left);
    //     if(v!=NULL) {
    //         if(v->val>= r->val){
    //             flag=false;return;
    //         }
    //     }
    //     v=r;
    //     in(r->right);
    // }
    // bool isValidBST(TreeNode* root) {
    //      in(root);
    //     return flag;
        
    // }
    //another more opt code for S.C O(1) AND T.C(O(N))


int main(){
    int arr[]={23,20,30,19,21,INT_MIN,INT_MIN,INT_MIN,INT_MIN,16,22};
    Node *r=construct(arr,11);if(validate(r)) cout<<"Yes";
}