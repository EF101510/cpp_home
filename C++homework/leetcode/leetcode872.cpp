#include <iostream>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    bool leafSimilar(TreeNode *root1, TreeNode *root2)
    {
        vector<int> result1{};
        dfs(root1, &result1);
        vector<int> result2{};
        dfs(root2, &result2);

        return result1 == result2;
    }
    void dfs(TreeNode *node, vector<int> *result)
    {
        if (node->left == nullptr && node->right == nullptr)
        {
            result->push_back(node->val);
            return;
        }
        if (node->left != nullptr)
        {
            dfs(node->left, result);
        }
        if (node->right != nullptr)
        {
            dfs(node->right, result);
        }
    }
};