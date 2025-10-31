// #include <iostream>
// using namespace std;
// #define max 100

// int st[max];
// int top = -1;

// void push(int value){
//     if(top >= max - 1){
//         cout << "stack overflow" << endl;
//     }else {
//         top++;
//         st[top] = value;
//         cout << value << "pushed" << endl;

//     }
// }

// int pop(){
//     if (top < 0){
//         cout << "stack under" << endl;
//         return -1;
//     } else {
//         int value = st[top];
//         top--;
//         return value;
//     }
// }

// int peek(){
//     if( top < 0 ){
//         cout << "kosong" << endl;
//         return -1;
//     }else{
//         return st[top];
//     }
// }

// bool isempty(){
//     return(top < 0);
// }

// int main() {
//     push(10);
//     push(20);
//     push(30);
//     cout << "Top element is " << peek() << endl;
//     cout << pop() << " popped from stack" << endl;
//     cout << pop() << " popped from stack" << endl;
//     if (isempty()) {
//         cout << "Stack is empty" << endl;
//     } else {
//         cout << "Stack is not empty" << endl;
//     }
//     return 0;
// }

// void push(){
//     if (top >= max - 1){
//         cout << "penuh" << endl;
//     }else {
//         top++;
//         st[top] = value;
//         cout << "tambah" << endl;
//     }
// }

// int pop(){
//     if (top < 0){
//         cout << "koosomhg" << endl;
//     }else{
//         int value = st[top];
//         top--;
//         return -1;
//     }
// }

// int peek(){
//     if (top < 0){
//         cout << "stack kosong" << endl;
//     }else{
//         return st[top];
//     }
// }

// bool isempty(){
//     return(top < 0);
// }

// void push (){
//     if( top >= max - 1){
//         cout << "penuh" << endl;
//     }else {
//         top++;
//         st[max] = value;
//         cout << "" << endl;

//     }
// }

// int pop(){
//     if (top < 0){
//         cout << "kosong" << endl;
//     }else{
//         int value = st[max];
//         top--;
//         return -1;
//     }
// }

// int peek{
//     if(top < 0){
//         cout << "kosong" << endl;
//     }else{
//         return st[top];
//     }
// }

// bool isempty(){
//     return(top < 0);
// }

#include <iostream>
using namespace std;

struct game {
    string nama;
    string dev;
}

struct Node {
    game gm;
    Node* next;
}

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama";
    cin >> baru->gm.nama;
    cout << "masukkan dev";
    cin >> baru->gm.dev;
    baru = baru->next;
    return newnode;
}

void push(Node** top){
    Node* baru = newnode();
    baru->next = *top;
    *top = baru;
}

void pop(Node** top){
    if(*top == nullptr){
        cout << "kosong" << endl;
        return;
    }

    Node* baru = *top;
    *top = (*top)->next;
    delete baru;
}

void display(Node* top){
    if(!top)[
        cout << "kosong" << endl;
        return;
    ]
    while(top){
        cout << "nama: " << top->gm.nama << endl;
        cout << "dev: " << top->gm.dev << endl;
        top = top->next;
    }
}

int main(){
    Node* top = nullptr;
    int menu;
}