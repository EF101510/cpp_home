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
    int goodNodes(TreeNode *root)
    {
        vector<int> paths{};
        int count = 0;
        dfs(root, &paths, &count);
    }

    int dfs(TreeNode *node, vector<int> *paths, int *count)
    {
        bool is_good = true;

        for (int path : *paths)
        {
            if (path > node->val)
            {
                is_good = false;
                break;
            }
        }

        if (is_good)
        {
            count += 1;
        }

        paths->push_back(node->val);
        if (node->left != nullptr)
        {
            dfs(node->left, paths, count);
        }

        if (node->right != nullptr)
        {
            dfs(node->right, paths, count);
        }
        paths->pop_back();
    }
};