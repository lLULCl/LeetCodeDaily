#include <iostream>
#include <vector>
#include <queue>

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
    int sum_of_tree_elements = 0;
    long long max_product = 0;
private:
    int dfs(TreeNode* subTree){
        int left_sum = 0;
        int right_sum = 0;

        if(subTree->left) left_sum = dfs(subTree->left);
        if(subTree->right) right_sum = dfs(subTree->right);

        int subTree_sum = left_sum + right_sum + subTree->val;

        max_product = max((long long)(sum_of_tree_elements - subTree_sum) * subTree_sum, max_product);

        return subTree_sum;
    }
    void dfs_sum(TreeNode* subTree){
        if (subTree == nullptr) return;

        sum_of_tree_elements += subTree->val;
        dfs_sum(subTree->left);
        dfs_sum(subTree->right);
    }
public:
    int maxProduct(TreeNode* root) {
        const int MOD = 1e9 + 7;
        
        dfs_sum(root);
        
        dfs(root);

        return (max_product % (MOD));
    }
};