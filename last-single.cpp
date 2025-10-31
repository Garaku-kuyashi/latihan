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
};

Node* head = nullptr;
Node* tail = nullptr;

void kosong(){
    if (head == nullptr){
        cout << "linked list d=tidak ada" << endl;
        return;
    }
}

void tambahawal(Node*& head, lagu lg){
    Node* newnode = new Node();
    newnode->lg = lg;
    newnode->next = head;
    head = newnode;
}

void tambahakhir(Node*& head, lagu lg){
    Node* newnode = new Node();
    newnode->lg = lg;
    newnode->next = nullptr;

    if (head == nullptr){
        head = newnode;
        return;
    }

    Node* sekarang = head;

    while (sekarang->next != nullptr){
        sekarang = sekarang->next;
    }

    sekarang->next = newnode;
}

void hapusawal(Node*& head){
    Node* temp = head;
    head = head->next;
    delete temp;
}

void hapusakhir(Node*& head){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;

    while (temp->next->next != nullptr){
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
}

void tampil(){
    Node* temp = head;
    while( temp != nullptr){
        cout <<"judl lagu ;" << temp->lg.judul << endl;
        cout << "penyanyi ; " << temp->lg.penyanyi << endl;
        cout << "plafrom ; " << temp->lg.plafrom << endl;
        cout << "=====================" << endl;
        cout << "" << endl;
        temp = temp->next;
    }
}


int main (){
    lagu lg1 = {"let down" , "radiohead", "spotify"};
    lagu lg2 = {"wildflower", "Billie Elish", "apple music"};
    lagu lg3 = {"heisenberg", "little simz", "youtube music"};

    
    tambahawal (head, lg1);
    tambahawal (head, lg2);
    tambahawal (head, lg3);
    tampil();

    cout << "" << endl;
    cout << "tambahawal" << endl;
    lagu lg4 = {"bad guy", "billie eilish", "spotify"};
    tambahawal (head, lg4);
    tampil();

    cout << "" << endl;
    cout << "tambah akhir" << endl;
    lagu lg5 = {"lovely", "billie eilish & khalid", "spotify"};
    tambahakhir (head, lg5);
    tampil();

    cout << "" << endl;
    cout << "hapus awal" << endl;
    hapusawal (head);
    tampil();

    cout << "" << endl;
    cout << "hapus akhir" << endl;
    hapusakhir (head);
    tampil();
}