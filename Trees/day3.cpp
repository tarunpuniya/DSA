#include<iostream>
#include<vector>

class node{
public:
int data;
node* left;
node* right;

node(int val){
    data=val;
    left=right=nullptr;
}
};

node* buildtree(const std::vector<int>& preorder, int& idx) {
    idx++;
    if (idx >= preorder.size() || preorder[idx] == -1) return nullptr;

    node* root = new node(preorder[idx]);
    root->left = buildtree(preorder, idx);
    root->right = buildtree(preorder, idx);
    return root;
}


bool isIdentical(node*p,node*q){
    if(p==nullptr || q==nullptr) return p==q;

    bool isLeftsame = isIdentical(p->left,q->left);
    bool isRightsame = isIdentical(p->right,q->right);

    return isLeftsame && isRightsame && p->data == q->data;
}

int main(){
    std::vector<int>tree1 = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    std::vector<int>tree2 = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    
    int idx1 = -1;
    node* root1 = buildtree(tree1, idx1);

    int idx2 = -1;
    node* root2 = buildtree(tree2, idx2);

    if (isIdentical(root1, root2)) {
        std::cout << "Trees are identical (1)" << std::endl;
    } else {
        std::cout << "Trees are NOT identical (0)" << std::endl;
    }

    return 0;


}