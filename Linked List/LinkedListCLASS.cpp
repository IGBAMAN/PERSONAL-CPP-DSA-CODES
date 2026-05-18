#include<iostream>
using namespace std;
class Node{ //user defined data type
public:
    int val;
    Node *next;
    Node(int v){
        val=v;next=NULL;
    }
};
//building linkedlist with all these functions
//addatidx addathead add deleteat 
class LinkedList{ //user defined data structure
public:
    Node *head;Node *tail;int size;
    LinkedList(){
        head=tail=NULL;
        size=0;
    }
    void insertatEnd(int v){
        //making a node
        Node *temp=new Node(v);
        if(size!=0){
            //linking it with existing node
            tail->next=temp; 
            tail=temp; //moving tail further
            size++;
        }
        else{
            head=tail=temp;size++;
        }
        


    }
    void insertAtHead(int n){
        Node *temp=new Node(n);
        if(size>0){
            temp->next=head;head=temp;size++;
        }
        else{
            head=tail=temp;size++;
        }

    }
    void insertat(int idx,int n){
        if(idx<0 || idx>size) cout<<"Invalid Index";
        else if(idx==0) insertAtHead(n);
        else if(idx==size) insertatEnd(n);
        else{
            Node *t=new Node(n);Node *temp=head;
            //to find the prev Node of insertion point
            for(int i=0;i<idx-1;i++){
                temp=temp->next;
            }
            //orderly establishing links  without firstly making on t and temp as the temp will lost the address of the the consecutive node
            t->next=temp->next;
            temp->next=t;
            size++;
        }
    }
    void deleteathead(){
        if(size==0){
            cout<<"Linked List is empty"<<endl;return;//so it wont go further when size is 0
        }
        head=head->next;
        size--;
    }
    void deleteatTail(){
        if(size==0){
            cout<<"Linked List is empty"<<endl;return;//so it wont go further when size is 0
        }
        Node *temp=head;
        for(int i=1;i<size-1;i++){
            temp=temp->next;
        }
        temp->next=NULL;tail=temp;
        size--;
    }
    void deleteatIdx(int idx){
        if(idx<0 || idx>=size) cout<<"Invalid Index";
        else if(idx==0) deleteathead();
        else if(idx==size-1) deleteatTail();
        else{
            Node *temp=head;
            for(int i=1;i<idx;i++){
                temp=temp->next;
            }
            temp->next=temp->next->next;
            size--;
        }

    }

    void getatIdx(int idx){
        if(idx<0 || idx>=size) cout<<"Invalid Index";
        else if(idx==0) cout<<head->val<<endl;
        else if(idx==size-1) cout<<tail->val<<endl;
        else{
            Node *temp=head;
            for(int i=0;i<idx;i++){
                temp=temp->next;
            }
            cout<<temp->val<<endl;
        }
    }
    void display(){
        Node *temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    
};
int main(){
    LinkedList ll;
    ll.insertatEnd(10);
    ll.insertatEnd(50);ll.insertatEnd(60);
    ll.display();cout<<ll.size<<endl;
    ll.insertatEnd(100);ll.insertatEnd(70);
    ll.display();
    cout<<ll.size<<endl;
    ll.insertAtHead(45);ll.insertAtHead(97);
    ll.display();
    ll.insertat(3,89);
    ll.display();
    ll.getatIdx(5);
    ll.deleteathead();
    ll.deleteatTail();
    ll.display();
    ll.deleteatIdx(2);
    ll.display();



}