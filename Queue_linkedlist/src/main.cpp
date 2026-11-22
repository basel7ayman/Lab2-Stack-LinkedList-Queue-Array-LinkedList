#include "../include/Queue.hpp"

int main() {
  Queue q;
  q.push(10);
  q.push(20);
  q.push(30);
  q.display();
  std::cout << "pop returned value " << q.pop() << std::endl;
  q.display();

  return 0;
}