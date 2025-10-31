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
    Node* prev;
};

Node* head = nullptr;
Node* tail = nullptr;

int panjang = 0;

void kosong(){
    if (head == nullptr){
        cout << "kosong " << endl;
        return;
    }
}

void addfirst (Node*& head, Node*& tail, game gm){
    Node* baru = new Node();
    cout << "masukkan nama game; ";
    cin >> baru->gm.nama;
    cout << "masukkan genre game: ";
    cin >> baru->gm.genre;
    cout << "masukkan platform game: ";
    cin >> baru->gm.platform;
    
    baru->gm = gm;
    baru->next = head;
    baru->prev = nullptr;

    if ( head == nullptr && tail == nullptr){
        head = baru;
        tail = baru;
    } else {
        head->prev = baru;
        head = baru;
    }

    panjang++;
    cout << "Data berhasil ditambahkan di awal." << endl;
    system("pause");
}

void addlast (Node*& head, Node*& tail, game gm){
    Node* baru = new Node();
    cout << "masukkan nama game; ";
    cin >> baru->gm.nama;
    cout << "masukkan genre game: ";
    cin >> baru->gm.genre;
    cout << "masukkan platform game: ";
    cin >> baru->gm.platform;
    
    baru->gm = gm;
    baru->prev = tail;
    baru->next = nullptr;

    if ( head == nullptr && tail == nullptr){
        head = baru;
        tail = baru;
    } else {
        tail->next = baru;
        tail = baru;
    }

    panjang++;
    cout << "Data berhasil ditambahkan di akhir." << endl;
    system("pause");
}

void deletefirst (Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
    } else{
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        delete temp;
        panjang--;
    }
}

void deletelast (Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
    } else{
        Node* temp = tail;
        tail = tail->prev;
        tail->next = nullptr;
        delete temp;
        panjang--;
    }
}

void display(){
    kosong();
    Node* temp = head;
    while (temp != nullptr){
        cout << "nama game; "<< temp->gm.nama << endl;
        cout << "genre game; "<< temp->gm.genre << endl;
        cout << "platform game; "<< temp->gm.platform << endl;
        cout << "==============================" << endl;
        temp = temp->next;
    }
}

int main(){
    int pilihan;

    while (true){
        cout << "1. tambah di awal" << endl;
        cout << "2. tambah di akhir" << endl;
        cout << "3. hapus di awal" << endl;
        cout << "4. hapus di akhir" << endl;
        cout << "5. tampilkan data" << endl;
        cout << "6. keluar" << endl;
        cout << "masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan){
            case 1: {
                game gm;
                addfirst(head, tail, gm);
                break;
            }
            case 2: {
                game gm;
                addlast(head, tail, gm);
                break;
            }
            case 3:
                deletefirst(head, tail);
                break;
            case 4:
                deletelast(head, tail);
                break;
            case 5:
                display();
                system("pause");
                break;
            case 6:
                exit(0);
            default:
                cout << "pilihan tidak valid" << endl;
        }
    }

    return 0;

}