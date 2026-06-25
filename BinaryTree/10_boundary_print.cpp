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
void displayleft(Node* root,vector<int>& ans){
    if(root->left==NULL && root->right==NULL) return;
    ans.push_back(root->val);
    if(root->left==NULL && root->right!=NULL) displayleft(root->right,ans);
    else displayleft(root->left,ans);
}
void displayleaf(Node* root,vector<int>& ans){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) ans.push_back(root->val);
    displayleaf(root->left,ans);
    displayleaf(root->right,ans);
}
void displayright(Node* root,vector<int>& ans){
    if(root->left==NULL && root->right==NULL) return;
    if(root->right==NULL && root->left!=NULL) displayright(root->left,ans);
    else displayright(root->right,ans);
    ans.push_back(root->val);
}
int main(){
   Node* a=new Node(1);
   Node* b=new Node(2);
   Node* c=new Node(3);
   Node* d=new Node(4);
   Node* e=new Node(5);
   Node* f=new Node(6);
   Node* g=new Node(7);
   Node* h=new Node(8);
   Node* i=new Node(9);
   Node* j=new Node(10);
   Node* k=new Node(11);
   Node* l=new Node(12);
   Node* m=new Node(13);
   Node* n=new Node(14);
   Node* o=new Node(15);
   Node* p=new Node(16);
   Node* q=new Node(17);
   Node* r=new Node(18);
   Node* s=new Node(19);
   Node* t=new Node(20);
   Node* u=new Node(21);
   Node* v=new Node(22);
   Node* w=new Node(23);
   Node* x=new Node(24);
   Node* y=new Node(25);
   Node* z=new Node(26);
   Node* A=new Node(27);
   Node* B=new Node(28);

   //construction of tree
   a->left=b;
   a->right=c;
   b->left=d;
   b->right=e;
   c->right=f;
   d->left=g;
   e->left=h;
   f->left=i;
   f->right=j;
   g->right=k;
   h->right=l;
   i->right=m;
   j->right=n;
   k->left=o;
   k->right=p;
   l->right=q;
   n->left=r;
   o->left=s;
   q->left=t;
   q->right=u;
   r->left=v;
   r->right=w;
   s->right=x;
   t->left=y;
   t->right=z;
   u->left=A;
   v->right=B;

   //printing
   vector<int> ans;
   displayleft(a,ans);
   displayleaf(a,ans);
   displayright(a->right,ans);
   for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
   }
}