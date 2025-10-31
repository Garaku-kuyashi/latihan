#include <iostream>
#define MAX 100
using namespace std;

int stack[MAX];
int top = -1;

void push (int value){
    if (top >= MAX -  1){
        cout << "satck overflow" << endl;
    } else {
        top++;
        stack[top] = value;
        cout << value << "pushed into stack" << endl;
    }
}

int pop(){
    if (top < 0){
        cout << "stack underflow" << endl;
        return -1;
    } else {
        int value = stack[top];
        top--;
        return value;
    }
}

int peek(){
    if (top < 0){
        cout << "stack is empty" << endl;
        return -1;
    } else {
        return stack[top];
    }
}

bool isEmpty(){
    return (top < 0);
}

int main(){
    push(10);
    push(20);
    push(30);

    cout << "top element is" << peek() << endl;

    cout << pop() << "popped from stack" << endl;
    cout << pop() << "popped from stack" << endl;

    if (isEmpty()){
        cout << "stack is empty" << endl;
    } else {
        cout << "stack is not empty" << endl;
    }

    return 0;
}

