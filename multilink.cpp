#include <iostream>
using namespace std;

struct lagu {
    string judul;
    string penyanyi;
    string plafrom;
};

struct Node {
    lagu lg;
    Node* next;
    Node* prev;
};

Node* head = nullptr;
Node* tail = nullptr;

int panjang = 0;

void kosong(){
    if (head == nullptr){
        cout << "linked list tidak ada" << endl;
        return;
    }
}

void tambahawal(Node*& head, Node*& tail){
    lagu lg;
    cout << "Masukkan Judul Lagu: ";
    cin >> lg.judul;    
    cout << "Masukkan Penyanyi: ";
    cin >> lg.penyanyi;
    cout << "Masukkan Platform: ";
    cin >> lg.plafrom;

    Node*  newnode = new Node();
    newnode->lg = lg;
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
    cout << "Data berhasil ditambahkan di awal." << endl;
    system("pause");
}

void tambahakhir(Node*& head, Node*& tail){
    lagu lg;
    cout << "Masukkan Judul Lagu: ";
    cin >> lg.judul;    
    cout << "Masukkan Penyanyi: ";
    cin >> lg.penyanyi;
    cout << "Masukkan Platform: ";
    cin >> lg.plafrom;

        Node*  newnode = new Node();
    newnode->lg = lg;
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
    cout << "Data berhasil ditambahkan di awal." << endl;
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

void hapusakhir(Node*& head, Node*& tail){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        tail = nullptr;
        panjang--;
        cout << "Data berhasil dihapus dari akhir." << endl;
        system("pause");
    } else {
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
    Node* current = head;
    int nomor = 1;
    while (current != nullptr){
        cout << nomor++ << ". " << current->lg.judul << " - " << current->lg.penyanyi << " (" << current->lg.plafrom << ")" << endl;
        current = current->next;
    }
    system("pause");
}

int main (){
    int choice;
    do {
        system("cls");
        cout << "Menu Playlist Lagu" << endl;
        cout << "1. Tambah Lagu di Awal" << endl;
        cout << "2. Tambah Lagu di Akhir" << endl;
        cout << "3. Hapus Lagu di Awal" << endl;
        cout << "4. Hapus Lagu di Akhir" << endl;
        cout << "5. Tampilkan Playlist" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilih Menu: ";
        cin >> choice;

        switch (choice){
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
                cout << "Pilihan tidak valid." << endl;
                system("pause");
        }
    } while (choice != 6);

    return 0;
}

