#include <iostream>
using namespace std;

struct waifu {
    string nama;
    string tipe;
    string asal;
};

struct Node {
    waifu wf;
    Node* next;
    Node* prev;
};

int panjang = 0;

Node* head = nullptr;
Node* tail = nullptr;

void kosong(){
    if (head == nullptr){
        cout << "kosong" << endl;
        return;
    }
}

void tambahawal (Node*& head, Node*& tail){
    system("cls");
    waifu wf;
    cout << "masukkan nama ; ";
    cin >> wf.nama;
    cout << "masukkan tipe ; ";
    cin >> wf.tipe;
    cout << "masukkan asal ; ";
    cin >> wf.asal;
    cout << "====================================================" << endl;

    Node* newnode = new Node();
    newnode->wf =wf;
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
    waifu wf;
    cout << "masukkan nama ; ";
    cin >> wf.nama;
    cout << "masukkan tipe ; ";
    cin >> wf.tipe;
    cout << "masukkan asal ; ";
    cin >> wf.asal;
    cout << "====================================================" << endl;

    Node* newnode = new Node();
    newnode->wf =wf;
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

void hapusawal (Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
        cout << "Data berhasil dihapus dari awal." << endl;
        system("pause");
    } else {
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        delete temp;
        panjang--;
        cout << "Data berhasil dihapus dari awal." << endl;
        system("pause");
    }
}

void hapusakhir (Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
        cout << "Data berhasil dihapus dari akhir." << endl;
        system("pause");
    } else {
        Node* temp = head;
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
    Node* current = head;
    while (current != nullptr){
        cout << "Nama Waifu : " << current->wf.nama << endl;
        cout << "Tipe Waifu : " << current->wf.tipe << endl;
        cout << "Asal Waifu : " << current->wf.asal << endl;
        cout << "====================================================" << endl;
        current = current->next;
    }
    system("pause");
}

int main(){
    int pilihan;
    do {
        system("cls");
        cout << "=== Menu Double Linked List Waifu ===" << endl;
        cout << "1. Tambah Waifu di Awal" << endl;
        cout << "2. Tambah Waifu di Akhir" << endl;
        cout << "3. Hapus Waifu di Awal" << endl;
        cout << "4. Hapus Waifu di Akhir" << endl;
        cout << "5. Tampilkan Daftar Waifu" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan){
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