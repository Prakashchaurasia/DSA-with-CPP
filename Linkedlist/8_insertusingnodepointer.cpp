#include<iostream>
using namespace std;
class Node{
 public:          //through this method time complexicity is O(n)
  int val;        //previous method is best
  Node* next;
  Node(int val){
    this->val=val;
    this->next=NULL;
  }
};
void Insertatend(Node*head, int val){
    Node* temp= new Node(val);
    while(head->next!=NULL) head=head->next;
    head->next=temp;
}
void display(Node* head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;
}
int main(){
    Node* a= new Node(10);
    Node* b= new Node(20);
    Node* c= new Node(30);
    Node* d= new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
    Node* temp=a;
    display(a);
    Insertatend(a,50);
    display(a);
}