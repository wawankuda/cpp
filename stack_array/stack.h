#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED

using namespace std;

const int maxstack = 10;
typedef int infotype;
struct Stack{
    infotype info[maxstack];
    int top;
};
void createStack_103032400051(Stack &s);
bool isEmpty_103032400051(Stack s);
bool isFull_103032400051(Stack s);
void push_103032400051(Stack &s,infotype x);
infotype pop_103032400051(Stack s);
int sumStack_103032400051(Stack s);

#endif // STACK_H_INCLUDED
