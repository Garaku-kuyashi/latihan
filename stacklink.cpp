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

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama ; ";
    cin >> baru->gm.nama;
    cout << "masukkan developer ; ";
    cin >> baru->gm.developer;
    return baru;
}


void push(Node** top){
    Node* baru = newnode();
    baru->next = *top;
    *top = baru;
}

void pop (Node** top){
    if (*top == nullptr){
        cout << "underflow" << endl;
        return;
    }
    
    Node* temp = *top;
    *top = (*top)->next;
    delete temp;

}

void display (Node* top){
    if (!top){
        cout << "kosong" << endl;
        return;
    }
    while (top){
        cout << "nama: " << top->gm.nama << endl;
        cout << "developer: " << top->gm.developer << endl;
        cout << "===================================" << endl;
        top = top->next;
    }
}

int main(){
    Node* top = nullptr;
    int pilih;

    do{
        cout << "1. push" << endl;
        cout << "2. pop" << endl;
        cout << "3. dispaly" << endl;
        cout << "4. out" << endl;
        cout << "pilih: ";
        cin >> pilih;

        switch (pilih){
            case 1:
                push(&top);
                break;
            case 2:
                pop(&top);
                break;
            case 3:
                display(top);
                break;
            case 4:
                return 0;
            default:
                cout << "tidak ada" << endl;
        }
    }while(pilih != 4);

    return 0;
}


