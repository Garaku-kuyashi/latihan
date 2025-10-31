#include <iostream> 
using namespace std;

struct game {
    string nama;
    string developer;
};

struct Node {
    game gm;
    Node* next;
};

Node* head = nullptr;

Node* newnode(){
    Node* baru =  new Node();
    cout << "masukkan nama: ";
    cin >> baru->gm.nama;
    cout << "masukkan dev: ";
    cin >> baru->gm.developer;
    return baru;
}

void push(Node** top){
    Node* baru = newnode();
    baru->next = top;
    *top = baru;
}

void pop(Node** top){
    if(*top == nullptr){
        cout << "kosong" << endl;
        return;
    }
    Node* temp = *top;
    *top = (*top)->next;
    delete temp;
}

void display(Node* top){
    if(!top){
        cout << "kosong" << endl;
        return;
    }
    while(top){
        cout << "==============================" << endl;
        cout << "nama: " << top->gm.nama << endl;
        cout << "developer: " << top->gm.developer << endl;
        cout << "==============================" << endl;
        top = top->next;
    }
}

void enqueue (Node** front, Node** rear){
    Node* baru = newnode();
    if(!*front){
        *front = baru;
    }else{
        (*rear)->next = baru;
    }
    *rear = baru;
}

void dequeue (Node** front){
    if(*front == nullptr){
        cout << "kosong" << endl;
        return;
    }
    Node* temp = *front;
    *front = (*front)->next;
    delete temp;
}