#include<iostream>
#include<vector>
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
void display(Node* root,int v,int level){
    if(root==NULL) return;
    if(v==level){
        cout<<root->val<<" ";
        // return;
    }
    display(root->left,v+1,level);
    display(root->right,v+1,level);

}
int Levels(Node* root){
    if(root==NULL) return 0;  
    int ans=1+max(Levels(root->left),Levels(root->right));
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
   int level=Levels(a);
   for(int i=1;i<=level;i++){
       display(a,1,i);
       cout<<endl;
   }
}