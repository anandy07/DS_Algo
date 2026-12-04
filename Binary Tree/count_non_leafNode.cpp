#include<iostream>
using namespace std;

struct TreeNode{
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x){
        val = x;
        left = NULL;
        right = NULL;
    }
};

int main(){
    int nonLeafNode(TreeNode* root){

        if(root == NULL){
            return 0;
        }

        if(root->left == NULL && root->right == NULL){
            return 0;
        }
        return 1 + nonLeafNode(root->left) + nonLeafNode(root->right);
    }

}