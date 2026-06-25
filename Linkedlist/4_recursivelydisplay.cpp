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
void displayrec(Node* head){
    if(head==NULL) return;            //base case
    cout<<head->val<<" ";             //kaam
    displayrec(head->next);           //call
}
int main(){
    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    Node* e= new Node(50);
    //forming linkedlist
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
   displayrec(a);
}