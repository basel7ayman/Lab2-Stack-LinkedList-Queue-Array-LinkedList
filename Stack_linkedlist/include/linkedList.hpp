#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include <iostream>
#include <stdexcept>

#include "../include/node.hpp"

class LinkedList {
 private:
  Node* head;
  Node* tail;
  int count;
  bool isEmpty();

 public:
  LinkedList();
  ~LinkedList();
  void add(int);
  int remove();
  void display();
};

#endif  // LINKEDLIST_HPP