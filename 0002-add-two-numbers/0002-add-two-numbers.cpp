class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // Create a dummy head to simplify list construction
        ListNode* dummyHead = new ListNode(0);
        ListNode* current = dummyHead;
        int carry = 0;
        
        // Loop through lists l1 and l2 until you reach both ends and the carry is 0
        while (l1 != nullptr || l2 != nullptr || carry != 0) {
            // Get the values for the current nodes, default to 0 if the list has ended
            int x = (l1 != nullptr) ? l1->val : 0;
            int y = (l2 != nullptr) ? l2->val : 0;
            
            // Calculate the sum and the new carry
            int sum = carry + x + y;
            carry = sum / 10;
            
            // Add the new digit to the result list
            current->next = new ListNode(sum % 10);
            current = current->next;
            
            // Move to the next nodes in l1 and l2 if they exist
            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }
        
        // The real result starts at dummyHead->next
        ListNode* result = dummyHead->next;
        
        // Clean up the dummy head to prevent memory leaks
        delete dummyHead;
        
        return result;
    }
};