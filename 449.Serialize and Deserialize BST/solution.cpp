/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string helperS(TreeNode* root) {
        if(!root) {
            return "";
        }
        return to_string(root->val) + "=" + helperS(root->left) + helperS(root->right);
    }
    string serialize(TreeNode* root) {
        string r = helperS(root);
        return r;
    }

    // Decodes your encoded data to tree.
    TreeNode* helperD(TreeNode* root, int val) {
        if(!root) {
            TreeNode *temp = new TreeNode(val);
            return temp;
        }
        if(root->val >= val) {
            root->left = helperD(root->left, val);
        }else {
            root->right = helperD(root->right, val);
        }
        return root;
    }
    TreeNode* deserialize(string data) {
        TreeNode* root = nullptr;
        vector<int> nums;
        int n = data.size();
        string temp = "";
        for(int i = 0; i < n; i++) {
            if(data[i] != '=') {
                temp += data[i];
            }else {
                nums.push_back(stoi(temp));
                temp = "";
            }
        }
        for(int i: nums) {
            root = helperD(root, i);
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;