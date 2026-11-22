#include "../include/Queue.hpp"

Queue::Queue() { LOG("No Parameter Constructor Queue()"); }

void Queue::push(int data) { l.add(data); }
int Queue::pop() { return l.remove(); }
void Queue::display() { l.display(); }

Queue::~Queue() { LOG("Destructor"); }
