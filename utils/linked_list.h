#pragma once

#include <utility>
#include <vector>

using namespace std;

// LinkedListNode
template <typename T>
class LinkedListNode {
  public:
    // Store the data of the node
    T data;

    // Pointer to the next node
    LinkedListNode<T>* next;

    // Explicit parameterized constructor
    explicit LinkedListNode(T data) : data(move(data)), next(nullptr) {}
};

// LinkedList
template <typename T>
class LinkedList {
  public:
    // Head pointer of the linked list
    LinkedListNode<T>* head = nullptr;

    // Default constructor
    LinkedList() = default;

    // Explicit parameterized constructor
    explicit LinkedList(const vector<T>& vec) : LinkedList() {
      LinkedListNode<T>** curr = &(this->head);
      for (const auto& ele : vec) {
        *curr = new LinkedListNode<T>(ele);
        curr = &(*curr)->next;
      }
    }

    // Disallow copy constructor
    LinkedList(const LinkedList&) = delete;

    // Disallow copy assignment
    LinkedList& operator=(const LinkedList&) = delete;

    // Allow move constructor
    LinkedList(LinkedList&& ll) noexcept : head(exchange(ll.head, nullptr)) {}

    // Allow move assignment
    LinkedList& operator=(LinkedList&& ll) noexcept {
      if (this != &ll) {
        this->clear();
        this->head = exchange(ll.head, nullptr);
      }
      return *this;
    }

    // Destructor
    ~LinkedList() {
      this->clear();
    }

  private:
    // Helper function to clear the linked list
    void clear() {
      while (this->head != nullptr) {
        delete exchange(this->head, this->head->next);
      }
    }
};
