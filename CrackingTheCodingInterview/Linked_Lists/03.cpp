//
// Problem: Implement an algorithm to delete a node in the middle (i.e., any
//          node but the first and last node, not necessarily the exact middle)
//          of a singly linked list, given only access to that node.
//

#include "../../utils/utils.h"

void solve(LinkedList<char>& ll, LinkedListNode<char>* node) {
  if ((ll.head == nullptr) || (node == nullptr)) {
    return;
  }

  LinkedListNode<char>* curr = ll.head;
  LinkedListNode<char>* prev = nullptr;

  while (curr->data != node->data) {
    prev = exchange(curr, curr->next);
  }

  if (prev == nullptr) {
    delete exchange(ll.head, curr->next);
  } else {
    delete exchange(prev->next, curr->next);
  }
}

int main() {
  vector<char> v = {'a', 'b', 'c', 'd', 'e', 'f'};
  LinkedList<char> ll(v);

  cout << "INPUT(s):" << endl;
  printLinkedList(ll, "  ll = ");

  solve(ll, ll.head->next->next->next);

  cout << "OUTPUT(s):" << endl;
  printLinkedList(ll, "  ll = ");

  return 0;
}
