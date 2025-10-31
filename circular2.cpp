#include <iostream>
using namespace std;

struct steam {
    string nama;
    string genre;
    string developer;

};

struct Node {
    steam st;
    Node* next;
};

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama game; ";
    cin >> baru->st.nama;   
    cout << "masukkan genre game: ";
    cin >> baru->st.genre;
    cout << "masukkan developer game: ";
    cin >> baru->st.developer;
    baru->next = nullptr;
    return baru;
}

void addfirst (Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->next != head){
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

void addlast (Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->next != head){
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
        cout << "kosoong" << endl;
        return;
    }

    Node* temp = head;
    do {
        cout << "nama game; "<< temp->st.nama << endl;
        cout << "genre game; "<< temp->st.genre << endl;
        cout << "developer game; "<< temp->st.developer << endl;
        cout << "==============================" << endl;
        temp = temp->next;
    }while (temp != head);
}


int main(){
    Node* head = nullptr;
    int pilihan;

    while (true){
        cout << "1. tambah di awal" << endl;
        cout << "2. tambah di akhir" << endl;
        cout << "3. tampilkan data" << endl;
        cout << "4. keluar" << endl;
        cout << "masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan){
            case 1:
                addfirst(head);
                break;
            case 2:
                addlast(head);
                break;
            case 3:
                display(head);
                break;
            case 4:
                return 0;
            default:
                cout << "pilihan tidak valid" << endl;
        }
    }
    return 0;
}

