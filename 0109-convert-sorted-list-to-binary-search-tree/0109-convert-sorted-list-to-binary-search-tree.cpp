/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* s(int l, int r,vector<int>v){
        if(l>r){
            return NULL;
        }
        int mid = (r-l)/2 + l;
        TreeNode* root = new TreeNode(v[mid]);
        root->left = s(l,mid-1,v);
        root->right = s(mid+1,r,v);
        return root;
    }
    TreeNode* sortedListToBST(ListNode* head) {
        vector<int>v;
        
        while(head){
            v.push_back(head->val);
            head = head->next;
        }
        return s(0,v.size()-1,v);
    }
};