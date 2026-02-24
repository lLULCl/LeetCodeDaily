#include <iostream>
#include <limits.h>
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
public:
    int maxLevelSum(TreeNode* root) {
        int max = root->val;
        int cur_max_level = 1;
        int cur_level = 1;
        int sum_of_level;

        queue<TreeNode*>nodes;
        nodes.push(root);

        while (!nodes.empty())
        {
            sum_of_level = 0;
            int nodes_size = nodes.size();
            for(int i = 0; i < nodes_size; i++){
                TreeNode *node = nodes.front();

                sum_of_level += node->val;

                if(node->left){
                    nodes.push(nodes.front()->left);
                }
                if(node->right){
                    nodes.push(nodes.front()->right);
                }

                nodes.pop();
            }

            if(sum_of_level > max){
                cur_max_level = cur_level;
                max = sum_of_level;
            }

            cur_level++;
        }
        return cur_max_level;
    }
};

int main(){
    TreeNode node_1(7), node_2(-8);
    TreeNode node_3(7, &node_1, &node_2);
    TreeNode node_4(0);
    TreeNode root(1, &node_3, &node_4);
    Solution sol;
    cout << sol.maxLevelSum(&root);
}