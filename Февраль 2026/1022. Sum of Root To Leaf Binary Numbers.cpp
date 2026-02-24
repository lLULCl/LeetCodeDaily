#include <iostream>
#include <vector>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
private:
    int ans = 0;

    void dfs(TreeNode *curNode, string curBin){
        curBin = curBin + to_string(curNode->val);
        if(!(curNode->left) && !(curNode->right)){
            ans += stoi(curBin, nullptr, 2);
            return;
        }

        if(curNode->left){
            dfs(curNode->left, curBin);
        }
        if(curNode->right){
            dfs(curNode->right, curBin);
        }
    }
public:
    int sumRootToLeaf(TreeNode* root) {
        string curBin = "";
        dfs(root, curBin);
        return ans;
    }
};