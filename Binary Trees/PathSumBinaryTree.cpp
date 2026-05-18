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

}vector<vector<int>> ans;
void pthsum(Node *r,vector<int> v,int n){
    if(r==NULL) return;
    if(r->left==NULL && r->right==NULL){
        n-=r->val;v.push_back(r->val);
        if(n==0) ans.push_back(v);
        return;
    }
    v.push_back(r->val);
    pthsum(r->left,v,n-r->val);
    pthsum(r->right,v,n-r->val);


}
int main(){
    int arr[]={1,2,3,4,5,6,7};
    Node *r=construct(arr,7);vector<int> v;
    pthsum(r,v,7);
    for(int i=0;i<ans.size();i++){
        for(int j:ans[i]) cout<<j<<" ";
        cout<<" ";
    }
    
}