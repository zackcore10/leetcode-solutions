/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
   int c=0;
struct ListNode *l3=NULL,*p=NULL;

while (l1!=NULL||l2!=NULL||c) {
    int sum=c;
    if (l1) {
        sum += l1->val;
        l1 = l1->next;
    }
    if (l2) {
        sum += l2->val;
        l2 = l2->next;
    }
    c=sum / 10;
    struct ListNode *nn = malloc(sizeof(struct ListNode));
    nn->val = sum % 10;
    nn->next = NULL;
    if (l3 == NULL)
        l3 = nn;
    else
        p->next = nn;

    p = nn;
}

return l3;
}