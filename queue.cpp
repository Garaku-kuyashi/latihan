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
    Node* baru = new Node();
    cout << "masukkan nama: ";
    cin >> baru->gm.nama;
    cout << "masukkan dev: ";
    cin >> baru->gm.developer;
    baru->next = nullptr;
    return baru;
}

void enqueue(Node** front, Node** rear){
    Node* baru = newnode();
    if(!*front){
        *front = baru;
    }else {
        (*rear)->next = baru;
    }
    *rear = baru;
}

void dequeue(Node** front){
    if(!front){
        cout << "kosong" << endl;
        return;
    }
    Node* temp = *front;
    *front = (*front)->next;
    delete temp;
}

void display(Node* front){
    if(!front){
        cout << "kosong" << endl;
        return;
    }
    while(front){
        cout << "nama: " << front->gm.nama << endl;
        cout << "developer: " << front->gm.developer << endl;
        front = front->next;
    }
}

int main(){
    Node* front = nullptr;
    Node* rear = nullptr;

    int pilih;

        do{
        cout << "1. en" << endl;
        cout << "2. de" << endl;
        cout << "3. display" << endl;
        cout << "pilih: ";
        cin >> pilih;

        if (pilih == 1){
            enqueue(&front, &rear);
        } else if ( pilih == 2){
            dequeue(&front);
        } else if ( pilih == 3 ){
            display(front);
        }else{
            cout << "tidak ada" << endl;
        }

    }while( pilih != 3);

    return 0;
}