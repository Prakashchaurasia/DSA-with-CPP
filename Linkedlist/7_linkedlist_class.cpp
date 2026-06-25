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
 void display(){
     Node* temp=head;
     while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
     }
     cout<<endl;
 }
};

int main(){
 Linkedlist ll;
 ll.Insertatend(10);
 ll.display();
 ll.Insertatend(20);
 ll.Insertatend(30);
 ll.display();
 cout<<ll.size;

}