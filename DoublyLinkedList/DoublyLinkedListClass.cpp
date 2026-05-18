#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node *next;Node *prev;
    Node(int val){
        this->val=val;next=NULL;prev=NULL;
    }
};
class DLL{
public:
    Node *head,*tail;int size;
    DLL(){
        head=tail=NULL;size=0;
    }
    //insert functionality
    void insert_head(int n){
        Node *a=new Node(n);
        if(size>0){
            a->next=head;
            head->prev=a;
            head=a;size++;
        }
        else{
            tail=head=a;size++;
        }
    }
    void insert_tail(int n){
        Node *a=new Node(n);
        if(size>0){
            tail->next=a;
            a->prev=tail;
            tail=a;
        }
        else{
            head=tail=a;
        }
        size++;

    }
    void insertAtIndex(int i,int n){
        if(i<0 || i>n) cout<<"invalid idx";
        else if(i==0) insert_head(n);
        else if(i==size) insert_tail(n);
        else{
            Node *temp=head;Node *a=new Node(n);
            for(int j=1;j<i;j++) temp=temp->next;
            a->next=temp->next;temp->next=a;a->prev=temp;
            a->next->prev=a;

        }
        size++;

    }
    void display(){
        Node *temp=head;
        while(temp){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
    }
    void revdisplay(){
        Node *temp=tail;
        while(temp){
            cout<<temp->val<<" ";
            temp=temp->prev;
        }
    }
   
}; 
int main(){
    DLL a;
    a.insert_head(5);
    a.insert_head(6);
    a.insert_head(90);
    a.insertAtIndex(2,45);
    a.insert_tail(90);
    a.display();

}

