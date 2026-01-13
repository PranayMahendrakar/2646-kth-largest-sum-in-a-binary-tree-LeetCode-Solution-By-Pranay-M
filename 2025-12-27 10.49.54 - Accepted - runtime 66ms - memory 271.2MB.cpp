class Solution {
    public:
        long long kthLargestLevelSum(TreeNode* root, int k) {
                vector<long long> sums;
                        queue<TreeNode*> q;
                                q.push(root);
                                        while (!q.empty()) {
                                                    int size = q.size();
                                                                long long sum = 0;
                                                                            for (int i = 0; i < size; i++) {
                                                                                            TreeNode* node = q.front(); q.pop();
                                                                                                            sum += node->val;
                                                                                                                            if (node->left) q.push(node->left);
                                                                                                                                            if (node->right) q.push(node->right);
                                                                                                                                                        }
                                                                                                                                                                    sums.push_back(sum);
                                                                                                                                                                            }
                                                                                                                                                                                    if (k > sums.size()) return -1;
                                                                                                                                                                                            sort(sums.rbegin(), sums.rend());
                                                                                                                                                                                                    return sums[k-1];
                                                                                                                                                                                                        }
                                                                                                                                                                                                        };