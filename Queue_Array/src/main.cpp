#include "../include/Queue.hpp"

int main() {
  std::cout << "\n--- Test 1: Default Constructor ---\n";
  Queue q1;

  // Test 2: Enqueue
  std::cout << "\n--- Test 2: Enqueue ---\n";
  q1.enqueue(10);
  q1.enqueue(20);
  q1.enqueue(30);
  q1.display();

  // Test 3: Peek
  std::cout << "\n--- Test 3: Peek ---\n";
  std::cout << "Front: " << q1.peek() << std::endl;

  // Test 4: Dequeue
  std::cout << "\n--- Test 4: Dequeue ---\n";
  std::cout << "Removed: " << q1.dequeue() << std::endl;
  q1.display();

  // Test 5: Circular behavior
  std::cout << "\n--- Test 5: Circular Queue ---\n";
  q1.enqueue(40);
  q1.enqueue(50);
  q1.enqueue(60);
  q1.display();

  // Test 6: Full queue
  // std::cout << "\n--- Test 6: Full Queue ---\n";
  // q1.enqueue(70);

  // Test 7: Copy constructor
  std::cout << "\n--- Test 7: Copy Constructor ---\n";
  Queue q2(q1);
  q2.display();

  // Test 8: Independent queues
  std::cout << "\n--- Test 8: Independent Queues ---\n";
  q1.dequeue();
  q1.display();

  std::cout << "Copied queue:\n";
  q2.display();

  // Test 9: Parameterized constructor
  std::cout << "\n--- Test 9: Parameterized Constructor ---\n";
  Queue q3(3);
  q3.enqueue(100);
  q3.enqueue(200);
  q3.enqueue(300);
  q3.display();

  return 0;
}