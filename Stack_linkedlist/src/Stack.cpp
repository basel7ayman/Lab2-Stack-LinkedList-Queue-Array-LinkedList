#include "../include/Stack.hpp"

Stack::Stack() { LOG("No Parameter Constructor Stack()"); }

void Stack::push(int data) { l.add(data); }
int Stack::pop() { return l.remove(); }
void Stack::display() { l.display(); }

Stack::~Stack() { LOG("Destructor"); }
