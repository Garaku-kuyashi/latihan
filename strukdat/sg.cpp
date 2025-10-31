#include <iostream>
using namespace std;

struct game{
    string nama;
    string dev;
};

struct Node{
    game gm;
    Node* next;
};

Node* head = nullptr;

Node* newnode(){
    Node* baru = new Node();
    cout << "masukkan nama";
    cin >> baru->gm.nama;
    cout << "masukkan dev";
    cin >> baru->gm.dev;
    baru->next = baru;
    return baru;
}

void addfirst(Node*& head){
    Node* baru = newnode();
    baru->gm = gm;
    baru->next = head;
    head = baru;
}

void addlast(Node*& head){
    Node* baru = newnode();
    baru->gm = gm;
    baru->next = nullptr;
    if (head == nullptr){
        baru = head;
        return;
    }else {
        Node* temp = head;
        while (temp->temp != nullptr){
            temp = temp->next
        }
        temp->next = baru;
    }
}

void deletefirst(Node*& head){
    Node* temp = head;
    head = head->temp;
    delete temp;
}

void  deletelast(Node*& head){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;
    while(temp->temp != nullptr){
        temp = temp->next;
    }

    delete temp->next;
}


void display(Node*& head){
    Node* temp = head;
    while(temp != nullptr){
        cout << "nama game; "<< temp->gm.nama << endl;
        cout << "genre game; "<< temp->gm.genre << endl;
        temp = temp->next;
    }
}

int main(){
    Node* baru = nullptr;
    int pilih;

    //isinya sama seperti yang lain.
}