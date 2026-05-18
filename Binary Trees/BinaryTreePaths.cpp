#include<iostream>
#include<vector>
#include<string>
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
vector<string>ans;
void trc(Node *r,string s){
    if(r==NULL) return;
    if(r->right==NULL && r->left==NULL){
        s+=to_string(r->val);
        ans.push_back(s);return;
    }
    s+=to_string(r->val)+"->";
    trc(r->left,s);
    trc(r->right,s);
    

}
vector<string> path(Node *r){
    string s="";
    trc(r,s);
    return ans;

}
int main(){
    Node *a=new Node(1);
    Node *b=new Node(2);
    Node *c=new Node(3);
    Node *d=new Node(-6);
    Node *e=new Node(7);
    Node *f=new Node(4);
    Node *g=new Node(5);
    Node *h=new Node(10);
    Node *i=new Node(-18);
    a->left=b;a->right=c;b->left=f;b->right=g;c->left=d;c->right=e;e->right=h;h->left=i;
    path(a);
    for(int i=0;i<ans.size();i++) cout<<ans[i]<<" ";
    cout<<ans.size();
}