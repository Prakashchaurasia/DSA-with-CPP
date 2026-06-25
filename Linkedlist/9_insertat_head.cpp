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
};
int main(){
 Linkedlist ll;
 ll.Insertathead(10);
 ll.display();
 ll.Insertathead(20);
 ll.Insertathead(30);
 ll.display();
 cout<<ll.size;

}