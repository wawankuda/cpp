#include "stack.h"
#include <iostream>

using namespace std;

void createStack_103032400051(Stack &s){
    s.top=0;
}

bool isEmpty_103032400051(Stack s){
    return (s.top == 0);
}

bool isFull_103032400051(Stack s){
    return (s.top == maxstack);
}

void push_103032400051(Stack &s,infotype x){
    if (!isFull_103032400051(s) ){
        s.info[s.top]=x;
        s.top=s.top+1;
    }
}

infotype pop_103032400051(Stack s){
    infotype x;
    s.top--;
    x=s.info[s.top];
    return x;
}

int sumStack_103032400051(Stack s){
    int total=0;
    while (!isEmpty_103032400051(s)){
        total =total+pop_103032400051(s);
        s.top--;
    }
    return total;
}
