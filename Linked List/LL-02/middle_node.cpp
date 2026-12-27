#include <bits/stdc++.h>
using namespace std;

class ListNode {
  public:
    int val;
    ListNode *next;

    ListNode(int val) {
        this->val = val;
        this->next = nullptr;
    }
};

class Solution {
  public:
    ListNode *middleNode(ListNode *head) {
        int nodes = 0;
        ListNode *temp = head;
        while (temp) {
            nodes++;
            temp = temp->next;
        }

        temp = head;
        for (int i = 0; i < nodes / 2; i++) {
            temp = temp->next;
        }
        return temp;
    }
};

int main() {
    ListNode *head = new ListNode(1);
    ListNode *a = new ListNode(2);
    ListNode *b = new ListNode(3);
    ListNode *c = new ListNode(4);
    ListNode *d = new ListNode(5);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = nullptr;

    Solution sol;
    ListNode *ans = sol.middleNode(head);

    for (ListNode *temp = ans; temp != nullptr; temp = temp->next) {
        cout << temp->val << " ";
    }

    return 0;
}