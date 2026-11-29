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
 struct Segment{
ListNode *head;
ListNode *tail;
 };
class Solution {
public:
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        ListNode dummy(0, head);
   ListNode *prevTail = &dummy;

   int len = getLen(head);
   int grp = getGroups(len);
   int rem = len - (grp * (grp + 1))/2;
   int cnt = 1;

   while(cnt <= grp) {
    if (cnt % 2){
        for(int i = 0; i < cnt; i++)
        head= head-> next, prevTail = prevTail-> next;
        cnt++; continue;
    }
    auto[segHead, segTail] = revGroup(head, cnt);

    prevTail -> next = segHead;
    prevTail = segTail;
    head = segTail-> next;

    cnt++;
   }      

   if(rem && rem % 2 == 0){
    auto[segHead, segTail] = revGroup(head, rem);
    prevTail->next = segHead;
   }
   return dummy.next;
    }

    int getLen(ListNode* head){
        int len = 0;
        while(head) len++, head = head-> next;
        return len;
    }
    int getGroups(int len){
        return (sqrt(8 * len + 1) - 1) / 2;
    }
    Segment revGroup(ListNode* head, int cnt){
        ListNode *prev = nullptr;
        ListNode * segTail = head;

        while(cnt--){
            ListNode *temp = head -> next;
            head -> next = prev;
            prev = head;
            head = temp;
        }
        segTail -> next = head;
        return {prev, segTail};
    }
};