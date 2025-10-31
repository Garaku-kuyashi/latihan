#include <iostream>
using namespace std;


struct Arknight {
    string nama;
    string kelas;
    string rarity;
};

struct Node {
    Arknight op;
    Node* next;
    Node* prev;   
};

int panjang = 0;

Node* head = nullptr;
Node* tail = nullptr;

void kosong(){
    if (head == nullptr){
        cout << "kosong bang" << endl;
        return;
    }
}

void tambahawal (Node*& head, Node*& tail){
    system("cls");
    Arknight op;
    cout << "masukkan nama ; ";
    cin >> op.nama;
    cout << "masukkan kelas ; ";
    cin >> op.kelas;
    cout << "masukkan bintang ; ";
    cin >> op.rarity;
    cout << "====================================================" << endl;

    Node* newnode = new Node();
    newnode->op = op;
    newnode->next = head;
    newnode->prev = nullptr;

    if (head == nullptr && tail == nullptr){
        head = newnode;
        tail = newnode;
    } else {
        head->prev = newnode;
        head = newnode;
    }
    panjang++;
    cout << "data berhasil ditambahkan di awal" << endl;
    system("pause");
}

void tambahakhir (Node*& head, Node*& tail){
    system("cls");
    Arknight op;
    cout << "masukkan nama ; ";
    cin >> op.nama;
    cout << "masukkan kelas ; ";
    cin >> op.kelas;
    cout << "masukkan bintang ; ";
    cin >> op.rarity;
    cout << "====================================================" << endl;

    Node* newnode = new Node();
    newnode->op = op;
    newnode->prev = tail;
    newnode->next = nullptr;

    if (head == nullptr && tail == nullptr){
        head = newnode;
        tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
    panjang++;
    cout << "data berhasil ditambahkan di akhir" << endl;
    system("pause");
}

void hapusawal(Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
        cout << "Data berhasil dihapus dari awal." << endl;
        system("pause");
    } else{
        
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        delete temp;
        panjang--;
        cout << "Data berhasil dihapus dari awal." << endl;
        system("pause");
    
    }
}


void hapusakhir(Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
        cout << "Data berhasil dihapus dari akhir." << endl;
        system("pause");
    } else{
        Node* temp = tail;
        tail = tail->prev;
        tail->next = nullptr;
        delete temp;
        panjang--;
        cout << "Data berhasil dihapus dari akhir." << endl;
        system("pause");
    }
}

 void display(){
    kosong();
    system("cls");
    cout << "================= Data Arknight =================" << endl;
    int no = 1;
    Node* current = head;
    while (current != nullptr){
        cout << "no : " << no++ << endl;
        cout << "operator name : " << current->op.nama<< endl;
        cout << "class : " << current->op.kelas << endl;
        cout << "rarity : " << current->op.rarity << endl;
        cout << "-----------------------------------------------" << endl;
        current = current->next;
    }
 }

 int main(){
    int pilihan;
    do {
        system("cls");
        cout << "===== Menu Double Linked List Arknight =====" << endl;
        cout << "1. Tambah Data di Awal" << endl;
        cout << "2. Tambah Data di Akhir" << endl;
        cout << "3. Hapus Data di Awal" << endl;
        cout << "4. Hapus Data di Akhir" << endl;
        cout << "5. Tampilkan Data" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilihan Anda: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tambahawal(head, tail);
                break;
            case 2:
                tambahakhir(head, tail);
                break;
            case 3:
                hapusawal(head, tail);
                break;
            case 4:
                hapusakhir(head, tail);
                break;
            case 5:
                display();
                system("pause");
                break;
            case 6:
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
                system("pause");
        }
    } while (pilihan != 6);

    return 0;
}