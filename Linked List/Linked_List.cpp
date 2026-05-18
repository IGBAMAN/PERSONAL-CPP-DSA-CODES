#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *nxt;
    Node(int v){
        val=v;
        nxt=NULL;
    }
};
int main(){
    Node a(199),b(477),c(78),d(100);
    //establishing links between nodes
    a.nxt=&b;b.nxt=&c;c.nxt=&d;
    //accessing value in b via a
    cout<<(*(a.nxt)).val<<endl;
    //accessing val of d
    cout<<(((a.nxt)->nxt)->nxt)->val<<endl;//OR
    cout<<(a.nxt)->nxt->nxt->val<<endl;//OR
    cout<<(*((*((*(a.nxt)).nxt)).nxt)).val<<endl; //derefrence ptr of b accessing the address of c def ops of c accessing address of d deref ops of d is accessing the val of d
    //printing all the nodes using while
    Node temp=a;
    while(true){
        cout<<temp.val<<" ";
        if(temp.nxt==NULL) break;
        temp=*(temp.nxt); //to move temp to next node deref address stored in current node to have next node and then assigning the values in the same temp the values of next node
    }


}