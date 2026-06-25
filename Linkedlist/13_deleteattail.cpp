#include<iostream>
using namespace std;
class Node{
  public:
    int val;
    Node* next;
    Node(int val){
       this->val=val;
       this->next=NULL;
    }
};
class Linkedlist{     //insert node at end
 public:            //through this method time complexicity is O(1)
   Node* head;
   Node* tail;
   int size;
   Linkedlist(){
     head=tail=NULL;
     size=0;
   }
   void Insertatend(int val){
    Node* temp= new Node(val);
    if(size==0){
        head=tail=temp;
    }
    else{
        tail->next=temp;
        tail=temp;
    }
    size++;
 }
 void Insertathead(int val){
    Node* temp= new Node(val);
    if(size==0){
        head=tail=temp;
    }
    else{
        temp->next=head;
        head=temp;
    }
    size++;
 }
 void display(){
     Node* t=head;
     while(t!=NULL){
        cout<<t->val<<" ";
        t=t->next;
     }
     cout<<endl;
 }
 void Insert(int idx,int val){
    if(idx<0 || idx>size) cout<<"Insertion invalid";
    else if(idx==0) Insertathead(val);
    else if(idx==size) Insertatend(val);
    else {
        Node* r=head;
        Node* temp= new Node(val);
        for(int i=0;i<idx-1;i++){
           r=r->next;
        }
        temp->next=r->next;
        r->next=temp;
     size++;
    }
 }
 void deleteattail(){
    if(size==0){ 
        cout<<"list is already empty";
    }
    else if(size==1){
        head=tail=NULL;
        size--;
    }
    else{
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        tail=temp;
        size--;
    } 
 }
 void Getelement(int idx){
     Node* g=head; 
        for(int i=0;i<idx;i++){
           g=g->next;
        }
     cout<<g->val<<endl;  
 }
};
int main(){
 Linkedlist ll;
 ll.Insert(2,10);
 ll.display();
 ll.Insert(0,20);
 ll.Insert(1,30);
 ll.Insert(2,40);
 ll.Insert(3,50);
 ll.display();
 ll.Insert(2,35);
 ll.display();
 ll.deleteattail();
 ll.display();
 ll.deleteattail();
 ll.display();
 ll.deleteattail();
 ll.display();
 ll.deleteattail();
 ll.display();
 ll.deleteattail();
 ll.display();
 ll.deleteattail();
 ll.display();
}