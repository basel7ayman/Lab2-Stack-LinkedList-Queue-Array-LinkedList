#ifndef QUEUE_HPP
#define QUEUE_HPP

#include <iostream>

#include "linkedList.hpp"

#define LOG(str) std::cout << str << std::endl  // Macors

class Queue {
 private:
  LinkedList l;

 public:
  Queue();
  ~Queue();

  void push(int data);
  int pop();
  void display(void);
};

#endif  // STACK_H
