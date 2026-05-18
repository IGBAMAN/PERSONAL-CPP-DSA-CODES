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
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->right),lvl(r->left));
}
void rtviewpre(Node *r,int l,vector<int> &ans){
    if(r==NULL) return;
    ans[l]=r->val;
    rtviewpre(r->left,l+1,ans);
    rtviewpre(r->right,l+1,ans);


}
void lftviewpre(Node *r,int l,vector<int> &ans){
    if(r==NULL) return;
    ans[l]=r->val;
    lftviewpre(r->right,l+1,ans);
    lftviewpre(r->left,l+1,ans);


}
int main(){
    int arr[]={1,2,3,4,5,INT_MIN,INT_MIN,9,INT_MIN,10,11};
    Node *r=construct(arr,11);vector<int> ans(lvl(r));
    rtviewpre(r,0,ans);
    for(int e:ans) cout<<e<<" ";
    lftviewpre(r,0,ans);cout<<endl;
    for(int e:ans) cout<<e<<" ";




}