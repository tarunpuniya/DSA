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
    node*root = new node(preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);
    return root;
}

// Prorder traversal

void preOrder(node*root){
    if(root==nullptr) return;
   std::cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

// inorder traversal

void inorder(node*root){
    if(root==nullptr) return;
    inorder(root->left);
    std::cout << root->data << " ";
    inorder(root->right);
}

// postorder traversal 

void postorder(node*root){
    if(root==nullptr) return;
    postorder(root->left);
    postorder(root->right);
   std::cout << root->data << " ";
}


// height of a binary tree;

int height(node*root){
    if(root==nullptr) return 0;
    int leftheight = height(root->left);
    int rightheight = height(root->right);
    return std::max(leftheight,rightheight) + 1;

}

// count of nodes

int count(node*root){
    if(root==nullptr) return 0;
    int leftcount = count(root->left);
    int rightcount = count(root->right);
    return leftcount + rightcount + 1;
}

// sum of nodes

int sum(node*root){
    if(root==nullptr) return 0;
    int leftsum = sum(root->left);
    int rightsum = sum(root->right);
    return leftsum + rightsum + root->data;
}

int main(){
    std::vector<int>preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root = buildtree(preorder);
    preOrder(root);
    std::cout<<std::endl;

    inorder(root);
    std::cout<<" "<<std::endl;

    postorder(root);
    std::cout<<" "<<std::endl;

   std::cout<<"height :"<<height(root)<<std::endl;
   std::cout<<"count: "<<count(root)<<std::endl;
   std::cout<<"sum: "<<sum(root)<<std::endl;

   return 0;
}






























