#include<iostream>
#include<climits>
#include<queue>
#include<vector>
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
Node *bst(int arr[],int l,int h){
    if(l>h) return NULL;int mid=(l+h)/2;
    Node *r=new Node(arr[mid]);
    r->left=bst(arr,l,mid-1);
    r->right=bst(arr,mid+1,h);
    return r;
}
void MorrisTraversal(Node *curr){
    while(curr!=NULL){
        if(curr->left!=NULL){ //predecessor exists so find it
            Node *pred=curr->left;
            while(pred->right!=NULL &&  pred->right!=curr) pred=pred->right;
            if(pred->right==NULL){ //making connection with the curr so curr after visiting could go back again to that node 
                pred->right=curr;
                curr=curr->left;

            }
            if(pred->right==curr){   //my left subtree travesal has been completed now going on right
                pred->right=NULL;//unlink the connection since all the node till the pred have visited so far
                cout<<curr->val<<" ";
                curr=curr->right;
            }

        }
        else{ //predecessor dont exists
            cout<<curr->val<<" ";
            curr=curr->right;

        }
    }
    
}
int main(){
    int arr[]={1,2,3,4,5,6};
    Node *r=bst(arr,0,6);MorrisTraversal(r);
}