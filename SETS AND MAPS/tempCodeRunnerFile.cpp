#include <iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<unordered_map>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node *left,*right;
    Node(int val){
        this->val=val;left=right=NULL;
    }
};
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
void topviewTree(Node *r){
    unordered_map<int,int> m;vector<int> v;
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

int main() {
	int n;cin>>n;int a;cin>>a;Node *r=new Node(a);
    cin>>a;if(a!=-1) r->left=new Node(a); cin>>a;if(a!=-1) r->right=new Node(a);n-3;
    for(int i=0;i<n;i++){
        int arr[3];
        for(int j=0;j<3;j++){
            cin>>arr[j];
            
        }
        construct(r,arr[0],arr[1],arr[2]);

    }
    topviewTree(r);
}