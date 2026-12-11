#include<iostream>
#include<vector>
#include<queue>
#include<map>

using namespace std;

class node{
public:
    int data;
    node*left;
    node*right;

    node(int val){
        data = val;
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

void topview(node*root){
    queue<pair<node* , int>>q;
    map<int,int>m;
    q.push({root,0});

    while(q.size()>0){
        node* curr = q.front().first;
        int currhd = q.front().second;
        q.pop();

        if(m.find(currhd) == m.end()){
            m[currhd] = curr->data;
        }
    
    if(curr->left!=nullptr){
        q.push({curr->left , currhd-1});
    }
    if(curr->right!=nullptr){
        q.push({curr->right , currhd+1});
    }
    }
    for(auto it:m){
        cout<<it.second<<" ";
    }
}

int main(){
    vector<int>preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node*root = buildtree(preorder);
    topview(root);

    return 0;

}