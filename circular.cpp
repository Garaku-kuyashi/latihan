#include <iostream>
using namespace std;

struct game {
    string nama;
    string genre;
    string platform;
    
};

struct Node {
    game gm;
    Node* next;
};

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama game; ";
    cin >> baru->gm.nama;
    cout << "masukkan genre game: ";    
    cin >> baru->gm.genre;
    cout << "masukkan platform game: ";
    cin >> baru->gm.platform;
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
    } else {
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
    } else {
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
    cout << "==========Daftar Game==========" << endl;
    do {
        cout << "nama game: " << temp.gm.nama << endl;
        cout << "genre game: " << temp.gm.genre << endl;
        cout << "platfom game: " << temp.gm.platfrom << endl;
        cout << "------------------------------" << endl;
        temp = temp->next;
    } while (temp != head);
}


int main(){
    Node* head = nullptr;
    int milih;
    while (true){
        system("cls");
        cout << "1. tambah awal" << endl;
        cout << "2. tambah akhir" << endl;  
        cout << "3. tampilkan" << endl;
        cout << "4. keluar" << endl;
        cout << "masukkan pilihan: ";
        cin >> milih;

        switch (milih){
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
                system("pause");
                break;
        }
    }
    return 0;
}
