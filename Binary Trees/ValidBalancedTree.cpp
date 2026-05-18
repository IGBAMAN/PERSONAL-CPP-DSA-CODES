#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
class TreeNode{
public:
    int val;
    TreeNode *left,*right;
    TreeNode(int val){
        this->val=val;left=right=NULL;
    }
};
int lvl(TreeNode *r){
    if(r==NULL) return 0;
    return 1+max(lvl(r->right),lvl(r->left));
}
bool helper(TreeNode *r){
    if(r==NULL) return true;
    if(abs(lvl(r->left)-lvl(r->right))>1) return false; //at every node checking whether diff in lvl of left and right is greater than equal  1 or(if condition true for head then checking in left and right subtree) 
    return helper(r->right) && helper(r->left);
}
bool isBalanced(TreeNode* root) {
    return helper(root);    
}
int main(){
    TreeNode *r=new TreeNode(1);
    TreeNode *a=new TreeNode(3);
    TreeNode *b=new TreeNode(2);    
    TreeNode *c=new TreeNode(3);
    TreeNode *d=new TreeNode(4);
    TreeNode *e=new TreeNode(4);
    TreeNode *f=new TreeNode(5);
    r->right=a;r->left=b;b->left=c;b->right=d;a->left=e;e->left=f;
    cout<<isBalanced(r);







}