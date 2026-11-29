/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public int[] nodesBetweenCriticalPoints(ListNode head) {
      List<Integer> list = new ArrayList<>();
      int dis = 2;
      int len = 0;

      int prev = head.val;
      head = head.next;
      int min = Integer.MAX_VALUE;

      while(head.next != null){
        if((head.val > prev && head.val > head.next.val) || (head.val < prev && head.val < head.next.val))
        {list.add(dis); len++;}

        if(len > 1){
            min = Math.min(min, dis - list.get(len - 2));
        }
        prev = head.val;
        head = head.next;
        dis++;
      } 
      if(len < 2){
        return new int[]{-1, -1};
      } 
      int[] res = new int[2];

      res[0] = min;
      res[1] = list.get(len - 1) - list.get(0);

      return res;
    }
}