#include<iostream>
#include<vector>
using namespace std;
class Node{
public:
    int val;
    Node *next;
    Node(int v){
        val=v;
        next=NULL;
    }

};
//forming linked list
void Linkedlist(int tem[],Node *head,int a){
    for(int i=1;i<a;i++){
        Node *temp=new Node(tem[i]);
        head->next=temp;
        head=temp;
    }
}
void display(Node *head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl<<endl;
}

int main(){
    int m,n;cin>>m>>n;int arr[m][n];int a=m*n;int temp[a];
    for(int i=0;i<a;i++){
        cin>>temp[i];
    }
    Node *head=new Node(temp[0]);
    Linkedlist(temp,head,a);display(head);
    //making spiral
    vector<vector<int>> arr(m,vector<int>(n,-1));
    int minc=0,maxc=n-1,minr=0,maxr=m-1;
    while(minc<=maxc && minr<=maxr){
        //right
        for(int i=minc;i<=maxc;i++){
            if(head==NULL) break;
            arr[minr][i]=head->val;head=head->next;
        }
        minr++;
        if(minr>maxr || minc>maxc) break;
        //down
        for(int i=minr;i<=maxr;i++){
            if(head==NULL) break;
            arr[i][maxc]=head->val;
            head=head->next;
        }
        maxc--;
        if(minr>maxr || minc>maxc) break;
        for(int i=maxc;i>=minc;i--){
            if(head==NULL) break;
            arr[maxr][i]=head->val;head=head->next;
        }
        maxr--;
        if(minr>maxr || minc>maxc) break;
        for(int i=maxr;i>=minr;i--){
            if(head==NULL) break;
            arr[i][minc]=head->val;head=head->next;
        }
        minc++;
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }



}