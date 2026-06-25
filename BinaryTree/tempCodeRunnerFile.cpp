int Levels(Node* root){
    if(root==NULL) return 0;  
    int ans=1+max(Levels(root->left),Levels(root->right));
    return ans;
}