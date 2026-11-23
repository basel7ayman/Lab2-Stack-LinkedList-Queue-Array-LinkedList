#include "../include/Queue.hpp"

int main() {
  Queue q;
  q.enqueue(10);
  q.enqueue(20);
  q.enqueue(30);
  q.display();
  std::cout << "pop returned value " << q.dequeue() << std::endl;
  q.display();

  return 0;
}