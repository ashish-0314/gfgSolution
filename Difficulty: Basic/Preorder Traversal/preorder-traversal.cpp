/* Structure of Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};*/

class Solution {
  public:
    void preOrder(Node* root , vector<int> & res){
        if(root == NULL) return;
        res.push_back(root->data);
        preOrder(root->left,res);
        preOrder(root->right,res);
    }
    vector<int> preOrder(Node* root) {
        // code here
        vector<int> res;
        preOrder(root,res);
        return res;
    }
};