#include <iostream>
#include <vector>
#include <queue>
#include <set>
#include <map>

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
    int depth = 1;
    int leafs_count = 0;
    set<int>marked;

    int get_depth(TreeNode* root, int cur_depth){
        if(root->left) depth = max(depth, get_depth(root->left, cur_depth + 1));
        if(root->right) depth = max(depth, get_depth(root->right, cur_depth + 1));

        return cur_depth;
    }

    void get_count(TreeNode* root, int cur_depth){
        if(depth == cur_depth) leafs_count++;
        if(root->left) get_count(root->left, cur_depth + 1);
        if(root->right)get_count(root->right, cur_depth + 1);
    }

    TreeNode* makeTree(TreeNode* root, int cur_depth){
        if(cur_depth == depth) return root;

        TreeNode *left = nullptr;
        if(root->left) left = makeTree(root->left, cur_depth + 1);

        TreeNode *right = nullptr;
        if(root->right) right = makeTree(root->right, cur_depth + 1);
            
        if(left && right) {
            return new TreeNode(root->val, left, right);
        }

        return right ? right : left;
    }
public:
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        get_depth(root, 1);
        return makeTree(root, 1);
    }
};

int main(){
    TreeNode *node6 = new TreeNode(6), *node5 = new TreeNode(5);
    TreeNode *node2 = new TreeNode(2), *node4 = new TreeNode(4);
    TreeNode *node3 = new TreeNode(3), *node1 = new TreeNode(1);
    TreeNode *node0 = new TreeNode(0, node3, node1);

    node3->left = node4; node4->right = node6;
    node1->left = node2; node2->right = node5;

    Solution sol;
    cout << sol.subtreeWithAllDeepest(node0);
}