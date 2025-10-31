#include <iostream>
using namespace std;

struct game {
    string nama;
    string dev;
};

struct Node {
    game gm;
    Node* next;
    Node* prev;
};

Node* head = nullptr;
Node* last = nullptr;

int panjang = 0;

void kosong (){
    if(head == nullptr){
        cout << "kosong" << endl;
        return;
    }
}

void addfirst(Node*& head, Node*& last){
    game gm;
    cout << "masukkan nama: ";
    cin >> gm.nama;
    cout << "masukkan dev: ";
    cin >> gm.dev;

    Node* baru = new Node();
    baru->gm = gm;
    baru->next = head; 
    baru->prev = nullptr;
    
    if(head == nullptr && tail == nullptr){
        head = baru;
        last = baru;
    }else {
        head->prev = baru;
        head = baru;
    }
    panjang++
}

void addlast(Node*& head, Node*& last){
    game gm;
    cout << "masukkan nama: ";
    cin >> gm.nama;
    cout << "masukkan dev: ";
    cin >> gm.dev;

    Node* baru = new Node();
    baru->gm = gm;
    baru->prev = head; 
    baru->next = nullptr;
    
    if(head == nullptr && tail == nullptr){
        head = baru;
        last = baru;
    }else {
        last->next = baru;
        last = baru;
    }
    panjang++;
}

void deletefirst(Node*& head, Node*& last){
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        last = nullptr;
        panjang--;
    } else {
        Node* del = head;
        head = head->next;
        head->prev = nullptr;
        delete del;
        panjang--;
    }
}

void deletelast(Node*& head, Node*& last){
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        last = nullptr;
        panjang--;
    } else {
        Node* del = last;
        last = last->prev;
        last->next = nullptr;
        delete del;
        panjang--;
    }
}

void display(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout << "nama game; "<< temp->gm.nama << endl;
        cout << "genre game; "<< temp->gm.genre << endl;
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