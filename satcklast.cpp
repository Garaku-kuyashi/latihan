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
    cout << "masukkan nama: ";
    cin >> baru->gm.nama;
    cout << "masukkan developoer: ";
    cin >> baru->gm.developer;
    return baru;
}

void push(Node** top){
    Node* baru = newnode();
    baru->next = *top;
    *top = baru;
}

void pop(Node** top){
    if(*top == nullptr){
        cout << "undeflow" << endl;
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

        cout << "=====================================" << endl;
        cout << "nama: " << top->gm.nama << endl;
        cout << "developer: " << top->gm.developer << endl;
        cout << "======================================" << endl;
        cout << "" << endl;
        top = top->next;
    }
}

int main(){
    Node* top = nullptr;
    int pilih;

    do{
        cout << "1. push" << endl;
        cout << "2. pop" << endl;
        cout << "3. display" << endl;
        cout << "pilih: ";
        cin >> pilih;

        if (pilih == 1){
            push(&top);
        } else if ( pilih == 2){
            pop(&top);
        } else if ( pilih == 3 ){
            display(top);
        }else{
            cout << "tidak ada" << endl;
        }

    }while( pilih != 3);

    return 0;

}