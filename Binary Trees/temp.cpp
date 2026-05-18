#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int val;
    Node* left, *right;
    Node(int val){
        this->val=val;
        right=left=NULL;

    }

};

int height(Node *r){
    if(r==NULL) return 0;
    return 1+max(height(r->left),height(r->right));
}
void lvl(Node *r){
    queue<Node *> q;
    q.push(r);
    while(q.size()){
        Node *f=q.front();cout<<f->val<<" ";
        if(f->left) q.push(f->left);
        if(f->right)q.push(f->right);
        q.pop();
    }


}
Node *t=NULL;bool f=true;
void validate(Node *r){
    if(r==NULL) return ;
    validate(r->left);
    if(t){
        if(t->val>r->val) f=false;
        else t=r;
        
    }
    else t=r;
    cout<<t->val<<" ";
    validate(r->right);

}
Node * construct(vector<int> &v,int l,int h){
    if(l>h) return NULL;
    int mid=l+(h-l)/2;
    Node*r=new Node(v[mid]);
    r->left=construct(v,l,mid-1);
    r->right=construct(v,mid+1,h);
    return r;


}
Node * binaryTree(int arr[],int n){
    queue<Node *>q;int i=0;Node *r=new Node (arr[0]);
    q.push(r);
    while(q.size()){
        Node *f=q.front();q.pop();
        if(2*i+1<n){
            Node *temp=new Node(arr[2*i+1]);
            f->left=temp;
            q.push(temp);
            
        }
        if(2*i+2<n){
            Node *temp=new Node(arr[2*i+2]);
            f->right=temp;
            q.push(temp);


        }
        i++;
    }
    return r;

    
}
int part(vector<int> &v,int si,int ei){
    int s=0;int pvt;
    for(int i=si+1;i<=ei;i++){
        if(v[si]>v[i]) s++;
    }pvt=si+s;
    swap(v[si],v[si+s]);int i=si,j=ei;
    while(i<pvt && j>pvt){
        if(v[i]<v[pvt]) i++;
        if(v[j]>=v[pvt]) j--;
        if(v[i]>=v[pvt] && v[j]<v[pvt]){
            swap(v[i],v[j]);i++;j--;
        }
        

    }
    return pvt;
}
void in(Node *r){
    if(r==NULL) return;
    in(r->left);
    cout<<r->val<<" ";
    in(r->right);
}

int main(){
    vector<int> arr={1,2,3,4,5,6,7,8};int n=6;
    Node *r=construct(arr,0,7);
    lvl(r);r->left->left->left=new Node(0);
    cout<<endl;
    in(r);validate(r);
    cout<<endl<<f;

}