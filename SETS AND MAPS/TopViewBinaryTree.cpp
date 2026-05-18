#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<queue>
#include<climits>
#include<unordered_map>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int val){
        this->val=val;left=right=NULL;
    }
};
int lvl(Node *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->left),lvl(r->right));
}
void topviewTree(Node *r){
    unordered_map<int,int> m; // level,node->val
    vector<int> v;
    queue<pair <Node*,int>> q; 
    q.push({r,0});
    while(q.size()){
        int lvl=q.front().second;
        int node=q.front().first->val;
        if(m.find(lvl)==m.end()){
            m[lvl]=node;
        } 
        if(q.front().first->left){
            q.push({q.front().first->left,lvl-1});

        }
        if(q.front().first->right){
            q.push({q.front().first->right,lvl+1});
        }
        q.pop();

    }
    int minlvl=INT_MAX,mxlvl=INT_MIN;
    for(auto i:m){
        if(i.first>mxlvl) mxlvl=i.first;
        if(i.first<minlvl) minlvl=i.first;

    }
    for(int i=minlvl;i<=mxlvl;i++) cout<<m[i]<<" ";
}
Node *find(Node *r,int t){
    if(r==NULL) return NULL;
    if(r->val==t) return r;
    if (find(r->left,t)) return find(r->left,t);
    return find(r->right,t);
    
}
void construct(Node *r,int root,int lc,int rc){
    if(find(r,root)){
        Node *t=find(r,root);
        if(lc!=-1) t->left=new Node(lc);
        else t->left=NULL;
        if(rc!=-1) t->right=new Node(rc);
        else t->right=NULL;
        
    }
}
int main(){
    // Node *a=new Node(1);
    // Node *b=new Node(2);
    // Node *c=new Node(3);
    // Node *d=new Node(-6);
    // Node *e=new Node(7);
    // Node *f=new Node(4);
    // Node *g=new Node(5);
    // Node *h=new Node(10);
    // Node *i=new Node(-18);
    // a->left=b;a->right=c;b->left=f;b->right=g;c->left=d;c->right=e;e->right=h;h->left=i;
    // topviewTree(a);
        //     5
        // 1 2 3
        // 2 -1 4
        // 3 3 5
        // 4 -1 -1
        // 5 2 1
        // 2 1 3 5 1 
    int n;cin>>n;int a;cin>>a;Node *r=new Node(a);
    cin>>a;if(a!=-1) r->left=new Node(a); cin>>a;if(a!=-1) r->right=new Node(a);
    for(int i=0;i<n-1;i++){
        int arr[3];
        for(int j=0;j<3;j++){
            cin>>arr[j];
            
        }
        construct(r,arr[0],arr[1],arr[2]);

    }
    topviewTree(r);

}