

class Solution {
    public:

    int getSize(Node* root){
        if(root == NULL){
            return;
        }
        return 1 + getSize(root->left) + getSize(root->right);
    }
};



class Solution {
  public:
  
    void Total(Node* root, int &cnt){
        if(root == NULL){
            return;
        }
        cnt++;
        Total(root->left, cnt);
        Total(root->right, cnt);
    }
    int getSize(Node* root) {
       int cnt=0;
       Total(root, cnt);
       return cnt;
        
    }
};



