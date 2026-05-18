#include<iostream>
#include<unordered_set>
#include<unordered_map>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
unordered_map<TreeNode*,TreeNode*> Parent;
void mapParents(TreeNode *root){
    if(root==NULL) return;
    Parent[root->right]=root;
    Parent[root->left]=root;
    mapParents(root->left);
    mapParents(root->right);

}TreeNode *n;
void find(TreeNode *r,int t){
    if(r==NULL) return;
    if(r->val==t) {
        n=r;return;
    }
    find(r->right,t);
    find(r->left,t);

}
int amountOfTime(TreeNode* root, int start) {
    find(root,start);
    mapParents(root);
    queue<pair<TreeNode*,int>> q;
    unordered_set<TreeNode*> infected;
    q.push({n,0});
    infected.insert(n);
    int lvl=0;
    while(q.size()){
        TreeNode* temp=q.front().first;
        lvl=q.front().second;
        if(Parent.find(temp)!=Parent.end() && infected.find(Parent[temp])==infected.end()){
            infected.insert(Parent[temp]);
            q.push({Parent[temp],lvl+1});

        }
        if(temp->left && infected.find(temp->left)==infected.end()){
            infected.insert(temp->left);
            q.push({temp->left,lvl+1});

        }
        if(temp->right && infected.find(temp->right)==infected.end()){
            infected.insert(temp->right);
            q.push({temp->right,lvl+1});

        }
        q.pop();
        
    }
    return lvl;
    
}
int main(){
    TreeNode *r=new TreeNode(2);
    TreeNode *a=new TreeNode(3);
    TreeNode *b=new TreeNode(4);
    TreeNode *c=new TreeNode(1);
    TreeNode *d=new TreeNode(6);
    TreeNode *e=new TreeNode(7);
    TreeNode *f=new TreeNode(8);r->left=a;a->left=b;b->left=c;c->right=d;d->left=e;e->left=f;
    cout<<amountOfTime(r,c->val);



}