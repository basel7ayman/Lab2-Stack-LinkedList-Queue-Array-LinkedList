#ifndef QUEUE_HPP
#define QUEUE_HPP

#include <iostream>
#include <stdexcept>

#include "../include/node.hpp"

#define LOG(str) std::cout << str << std::endl  // Macors

class Queue {
 private:
  Node* head;
  Node* tail;
  int count;
  bool isEmpty();

 public:
  Queue();
  ~Queue();

  void enqueue(int);
  int dequeue();

  void display(void);
};

#endif  // STACK_H
