#include "../include/Stack.hpp"

int main() {
  Stack s;
  s.push(10);
  s.push(20);
  s.push(30);
  s.display();
  std::cout << "pop returned value " << s.pop() << std::endl;
  s.display();

  return 0;
}