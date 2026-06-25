#include<iostream>
#include<algorithm>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
       this->val=val;
       this->left=NULL;
       this->right=NULL;
    }
};
void display(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}
int size(Node* root){
    if(root==NULL) return 0;
    int ans=1+size(root->left)+size(root->right);
    return ans;
}
int MaxInTree(Node* root){
    //if(root==NULL) return INT8_MIN;
    if(root==NULL) return 0;  //for positive tree
    int leftMax=MaxInTree(root->left);
    int rightMax=MaxInTree(root->right);
    int ans=max(root->val,max(leftMax,rightMax));
    return ans;
}
int main(){
   Node* a=new Node(1);
   Node* b=new Node(2);
   Node* c=new Node(3);
   Node* d=new Node(4);
   Node* e=new Node(5);
   Node* f=new Node(6);
   Node* g=new Node(7);

   //construction of tree
   a->left=b;
   a->right=c;
   b->left=d;
   b->right=e;
   c->left=f;
   c->right=g;
   display(a);
   cout<<endl;
   cout<<size(a)<<endl;
   cout<<MaxInTree(a);
}