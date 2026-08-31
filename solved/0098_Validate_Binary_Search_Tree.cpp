// 0098 Validate Binary Search Tree
// Binary Tree
// TC : O(N)
// SC : O(H)

#include <iostream>
#include <vector>
#include <algorithm>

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
    bool isValidBST(TreeNode* root) 
    {
        return isBST(root, -2147483649, 2147483648); 
    }

    bool isBST(TreeNode* root, long int min, long int max)
    {
        if (min < (long int)root->val && (long int)root->val < max)
        {
            bool leftcheck, rightcheck;
            if (root->left)
            {
                leftcheck = isBST(root->left, min, std::min((long int)root->val, max));
            }
            else
            {
                leftcheck = true;
            }
            if (root->right)
            {
                rightcheck = isBST(root->right, std::max(min, (long int)root->val), max);
            }
            else
            {
                rightcheck = true;
            }

            return leftcheck && rightcheck;
        }

        return false;
    }
};

int main() 
{
    return 0;
}
