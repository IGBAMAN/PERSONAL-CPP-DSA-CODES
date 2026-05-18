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
void preorder(Node *r){
    if(r==NULL) return;
    cout<<r->val<<" ";
    preorder(r->left);
    preorder(r->right);

}
Node *construct(int pre[],int in[],int ph,int pl,int ih,int il){
    if(il>ih) return NULL;
    Node *node =new Node(pre[pl]);int i;
    if(il==ih) return node;
    for(i=il;i<=ih;i++){
        if(pre[pl]==in[i]){
           break;
        }
    }
    int lsize=i-il,rsize=ih-i;
    node->left=construct(pre,in,pl+lsize,pl+1,i-1,il);
    node->right=construct(pre,in,ph,pl+lsize+1,ih,i+1);
    return node;


}
int main(){
    int pre[]={1,2,4,5,3,6,7};int in[]={4,2,5,1,6,3,7};
    Node *r;
    r=construct(pre,in,6,0,6,0);
    preorder(r);
}