#pragma once

#include <bits/stdc++.h>

#include "linked_list.h"

using namespace std;

// Function to print a vector of any type T
template <typename T>
void printVector(const vector<T>& vec, const string& str = "") {
  cout << str << "{";

  const char* sep = " ";
  for (const auto& ele : vec) {
    cout << sep << ele;
    sep = ", ";
  }

  cout << (vec.empty() ? "}" : " }") << endl;
}

// Function to print a matrix of any type T
template <typename T>
void printMatrix(const vector<vector<T>>& mat, const string& str = "") {
  cout << str << "{" << endl;

  const string ind(str.length(), ' ');
  const string rind = ind + "  ";

  for (const auto& row : mat) {
    printVector(row, rind);
  }

  cout << ind << "}" << endl;
}

// Function to print a linked list of any type T
template <typename T>
void printLinkedList(const LinkedList<T>& ll, const string& str = "") {
  cout << str;

  for (const auto* curr = ll.head; curr != nullptr; curr = curr->next) {
    cout << '|' << curr->data << "|->";
  }

  cout << "|null|" << endl;
}
