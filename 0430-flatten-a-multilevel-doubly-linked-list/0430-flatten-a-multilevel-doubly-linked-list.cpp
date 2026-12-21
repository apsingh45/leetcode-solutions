/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/
void helper(Node* &a,Node* &b){
    Node* temp = a->next;
    a->next = b;
    b->prev = a;


    while(b->next != NULL){
        b = b->next;
    }

    b->next = temp;
    if(temp != NULL) temp->prev = b;
    a->child = NULL;
}
class Solution {
public:
    Node* flatten(Node* head) {
        Node* temp = head;

        while(temp != NULL){
            if(temp->child != NULL){
                helper(temp,temp->child);
            }
            temp = temp->next;
        }
        return head;
    }
};