#include<iostream>
#include <vector>
using namespace std;


struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val = x;
        left = NULL;
        right = NULL;
    }
};

void preorder(TreeNode* root, vector<int>& ans){
    if(root == NULL){
        return;
    }

    ans.push_back(root->val); // root
    preorder(root->left, ans); // left
    preorder(root->right, ans); // right

}


int main(){
    // creating a binary tree
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    vector<int>ans;

    preorder(root, ans);

    // printing preorder traversal
    for(int i=0; i<ans.size(); i++){
        cout << ans[i] << " ";
    }

}