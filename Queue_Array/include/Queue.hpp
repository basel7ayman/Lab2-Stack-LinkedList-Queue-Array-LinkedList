#ifndef QUEUE_HPP
#define QUEUE_HPP

#include <iostream>
#include <stdexcept>

#define LOG(str) std::cout << str << std::endl  // Macors

class Queue {
 private:
  int* items;
  int capacity;
  int front;
  int rear;
  int count;

 public:
  Queue();
  ~Queue();
  Queue(int);
  Queue(const Queue&);

  void enqueue(int);
  int dequeue();
  int peek();
  bool isEmpty();
  bool isFull();
  void display();
};

#endif  // QUEUE_HPP
