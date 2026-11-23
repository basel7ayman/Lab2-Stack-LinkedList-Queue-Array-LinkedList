#include "../include/Queue.hpp"

Queue::Queue() {
  LOG("No Parameter Constructor Queue()");
  count = 0;
  head = nullptr;
  tail = nullptr;
}

void Queue::enqueue(int value) {
  Node* newNode = new Node(value);
  if (isEmpty()) {
    head = newNode;
    tail = newNode;
    newNode->next = nullptr;
    newNode->prev = nullptr;
  } else {
    head->prev = newNode;
    newNode->next = head;
    head = newNode;
    newNode->prev = nullptr;
  }
}

int Queue::dequeue() {
  Node* current = tail;

  if (isEmpty())
    throw std::out_of_range("Queue is empty");

  else if (tail->prev == nullptr) {
    head = tail = nullptr;
  } else {
    tail = tail->prev;
    tail->next = nullptr;
  }
  int data = current->data;
  delete current;
  return data;
}

void Queue::display() {
  Node* current = head;
  if (isEmpty()) {
    std::cout << "list is empty. ";
  }
  while (current != nullptr) {
    std::cout << current->data << "---> \t";
    current = current->next;
  }
  std::cout << std::endl;
}

bool Queue::isEmpty() { return head == nullptr ? true : false; }

Queue::~Queue() {
  LOG("Destructor");
  Node* current = head;

  while (current != nullptr) {
    Node* nextNode = current->next;

    delete current;

    current = nextNode;
  }

  head = nullptr;
  tail = nullptr;
  count = 0;
}
