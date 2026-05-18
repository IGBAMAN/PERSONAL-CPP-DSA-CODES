#include<iostream>
#include<climits>
#include<stack>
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
void preorder(Node *r){
    stack<Node *>st;st.push(r);
    while(st.size()){
        Node *temp=st.top();cout<<st.top()->val<<" ";st.pop();
        if(temp->right!=NULL) st.push(temp->right);
        if(temp->left!=NULL) st.push(temp->left);
        

    }
}
void postorder(Node *r){
    stack<Node *> st;st.push(r);stack<int> s;
    while(st.size()){
        Node *temp=st.top();st.pop();s.push(temp->val);
        if(temp->left) st.push(temp->left);
        if(temp->right) st.push(temp->right);

    }
    while(s.size()){
        cout<<s.top()<<" ";s.pop();
    }
}
void inorder(Node *r){
    stack<Node *> st;Node *node=r;
    while(st.size()>0 || node!=NULL){
        if(node){ //movinf the node on left till it reaches null and pushing nodes in stack to access them when it becomes null and from there moving right
            st.push(node);node=node->left;
        }
        else{ //node is left now to go left visit prev node nad take right
            Node *t=st.top();st.pop();
            cout<<t->val<<" ";
            node=t->right;

        }

    }
}
int main(){
    int arr[]={1,2,3,4,5,6,7};
    Node *r=construct(arr,7);
    preorder(r);cout<<endl;postorder(r);cout<<endl;inorder(r);

}