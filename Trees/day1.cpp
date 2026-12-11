#include<iostream>
#include<vector>

class node{
    public:
    int data;
    node*left;
    node*right;

    node(int val){
        data=val;
        left=right=nullptr;
    }

};

static int idx = -1;
node*buildtree(std::vector<int>preorder){
    idx++;
    if(preorder[idx]==-1) return nullptr;

    node*root = new node (preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);
    return root;
}

void preOrder(node*root){
    if(root==nullptr) return;
   std::cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inorder(node*root){
    if(root==nullptr) return;
    inorder(root->left);
   std::cout << root->data << " ";
    inorder(root->right);
}

void postorder(node*root){
    if(root==nullptr) return;
    postorder(root->left);
    postorder(root->right);
   std::cout << root->data << " ";
}

int main (){
    std::vector<int>preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root = buildtree(preorder);
    preOrder(root);
    std::cout<<std::endl;

    inorder(root);
    std::cout<<" "<<std::endl;

    postorder(root);
    std::cout<<" "<<std::endl;

    return 0;
}