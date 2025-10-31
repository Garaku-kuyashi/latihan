#include <iostream>
using namespace std;

struct mobil {
    string merk;
    string tipe;
    string warna;
};

struct Node {
    mobil mb;
    Node* next;
};

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan merk mobil; ";
    cin >> baru->mb.merk;   
    cout << "masukkan tipe mobil: ";
    cin >> baru->mb.tipe;
    cout << "masukkan warna mobil: ";
    cin >> baru->mb.warna;
    baru->next = nullptr;
    return baru;
}

void addfirst (Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->next != nullptr){
            temp = temp->next;

        }
        newnode->next = head;
        temp->next = baru;
        head =  baru;
    }else {
        head = baru;
        baru->next = head;
    }
}

void addfirst (Node*& head){
    Node* baru = newnode();
    if (head != nullptr){
        Node* temp = head;
        while (temp->next != nullptr){
            temp = temp->next;

        }
        temp->next = baru;
        newnode->next = head;
        head =  baru;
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
    do {
        cout << "merk mobil; "<< temp->mb.merk << endl;
        cout << "tipe mobil; "<< temp->mb.tipe << endl;
        cout << "warna mobil; "<< temp->mb.warna << endl;
        cout << "==============================" << endl;
        temp = temp->next;
    }while (temp != head);
}

int main(){
    Node* head = nullptr;
    int pilih;

    do {
        system("cls");
        cout << "1. tambah awal" << endl;
        cout << "2. tambah akhir" << endl;
        cout << "3. tampilkan data" << endl;
        cout << "4. keluar" << endl;
        cout << "pilih menu: ";
        cin >> pilih;

        switch (pilih){
            case 1:
                addfirst(head);
                break;
            case 2:
                addfirst(head);
                break;
            case 3:
                display(head);
                system("pause");
                break;
            case 4:
                cout << "terima kasih!" << endl;
                return 0;
            default:
                cout << "pilihan tidak valid!" << endl;
                system("pause");
                break;
        }
    } while (pilih != 4);

    return 0;
}

