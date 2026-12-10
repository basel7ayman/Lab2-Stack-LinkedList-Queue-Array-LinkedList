#include "../include/Queue.hpp"

Queue::Queue() {
  LOG("No Parameter Constructor Queue()");

  capacity = 5;
  items = new int[capacity];
  front = 0;
  rear = -1;
  count = 0;
}

Queue::Queue(int size) {
  LOG("parameter constructor");
  if (size > 0) {
    items = new int[size];
    capacity = size;
    front = 0;
    rear = -1;
    count = 0;
  } else
    throw std::out_of_range("size is invalid");
}

Queue::Queue(const Queue& other) {
  LOG("Copy constructor");

  this->front = other.front;
  this->rear = other.rear;
  this->count = other.count;
  this->capacity = other.capacity;

  items = new int[capacity];

  for (int i = 0; i < capacity; i++) {
    items[i] = other.items[i];
  }
}

Queue::~Queue() {
  LOG("Destructor");
  delete[] items;
}

bool Queue::isEmpty() { return count == 0 ? true : false; }

bool Queue::isFull() { return count == capacity ? true : false; }

void Queue::enqueue(int data) {
  if (isFull())
    throw std::out_of_range("array is full");
  else {
    rear = (rear + 1) % capacity;
    items[rear] = data;
    count++;
  }
}

int Queue::dequeue() {
  int value;
  if (isEmpty())
    throw std::out_of_range("array is empty");
  else {
    value = items[front];
    items[front] = 0;
    front = (front + 1) % capacity;
    count--;
    return value;
  }
}

int Queue::peek() {
  if (isEmpty())
    throw std::out_of_range("array is empty");
  else
    return items[front];
}

void Queue::display() {
  if (isEmpty()) throw std::out_of_range("array is empty");
  int index;
  for (int i = 0; i < count; i++) {
    index = (front + i) % capacity;
    std::cout << items[index] << "-->";
  }
  std::cout << std::endl;
}
