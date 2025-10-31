#include <iostream>
using namespace std;

struct game {
    string nama;
    string dev;
};

struct Node {
    game gm;
    Node* next;
};

Node* head = nullptr;

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama ; ";
    cin >> baru->gm.nama;
    cout << "masukkan dev ; ";
    cin >> baru->gm.dev;
    baru->next = nullptr;
    return baru;
}

void addfirst(Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->temp != head){
            temp = temp->next;
        }
        baru->next = head;
        temp->next = baru;
        head = baru;
    }else {
        head = baru;
        baru->next = head;
    }
}

void addlast(Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->temp != head){
            temp = temp->next;
        }
        temp->next = baru;
        baru->next = head;
        head = baru;
    }else {
        head = baru;
        baru->next = head;
    }
}

void display (Node* head){
    if (head == nullptr){
        cout << "kosong" << endl;
        return;
    }

    Node* temp = head;
    do{
        cout<< "tampilkan nama: " << temp->gm.nama << endl;
        cout<< "tampilkan dev: " << temp->gm.dev <<endl;
        temp = temp->next;
    }while (temp != head)
}

int main(){
    Node* baru = nullptr;
    int pilih;
    while(true){
        cout << "1.add f" << endl;
        cout << "2.add l" << endl;
        cout << "3.dis" << endl;
        cout << "pilih ; ";
        cin >> pilih;

        switch (pilih){
            case 1:
                addfirst(baru);
                break;
            case 2:
                addlast(baru);
                break;
            case 3:
                display(baru);
                break;
            default:
                cout << "salah" << endl;
        }
    }
    return 0;
}