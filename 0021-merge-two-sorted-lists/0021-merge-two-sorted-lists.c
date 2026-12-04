/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode *h=(struct ListNode *)malloc(sizeof(struct ListNode));
    h->next=NULL;
    struct ListNode *l=h;
    while(list1!=NULL&&list2!=NULL)
    {
        if(list1->val<=list2->val)
        {
            l->next=list1;
            list1=list1->next;
        }
        else
        {
            l->next=list2;
            list2=list2->next;
        }
        l=l->next;
    }
    if (list1!=NULL)
    {
        l->next=list1;
    }  
    else
    {
        l->next=list2;
    }
    h=h->next;
    return h;
}