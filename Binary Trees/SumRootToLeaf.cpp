
#include<iostream>
#include<climits>
#include<vector>
using namespace std;
class TreeNode{
public:
    int val;
    TreeNode *left,*right;
    TreeNode(int val){
        this->val=val;left=right=NULL;
    }
};
class Solution {
public:
    vector<string> bin;
    int Dec(string n){
        int ans=0,k=1;
        for(int i=n.size()-1;i>=0;i--){
            if(n[i]=='1'){
                ans+=k;
            }
            k*=2;
        }
        return ans;
    }
    void paths(TreeNode* r,string no){
        if(r==NULL) return;
        if(r->left==NULL && r->right==NULL){
            no+=('0'+r->val);
            bin.push_back(no);return;
        }
        no+=('0'+r->val);
        paths(r->left,no);
        paths(r->right,no);

    }
    int sumRootToLeaf(TreeNode* root) {
        paths(root,"");int s=0;
        for(string i:bin){
            s+=Dec(i);
        }
        return s;
        
    }
};
int main(){
    TreeNode *r=new TreeNode(1);
    TreeNode *a=new TreeNode(0);
    TreeNode *b=new TreeNode(1);    
    TreeNode *c=new TreeNode(0);
    TreeNode *d=new TreeNode(1);
    TreeNode *e=new TreeNode(1);
    TreeNode *f=new TreeNode(0);
    r->right=a;r->left=b;b->left=c;b->right=d;a->left=e;e->left=f;
    Solution s;cout<<s.sumRootToLeaf(r);







}