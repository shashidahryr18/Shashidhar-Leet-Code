class Solution {
public:
    void exploreRoom(TreeNode* room, vector<int>& bag) {
        if (room == nullptr) {
            return; // Dead end, go back!
        }
        
        // Step 1: Go through the left door
        exploreRoom(room->left, bag);
        
        // Step 2: Grab the treasure in the middle
        bag.push_back(room->val);
        
        // Step 3: Go through the right door
        exploreRoom(room->right, bag);
    }
    
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> bag;
        exploreRoom(root, bag);
        return bag;
    }
};