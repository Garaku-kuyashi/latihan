#include <iostream>
using namespace std;

struct mobil {
    string merk;
    string tipe;
    int tahun;
};

struct Node {
    mobil mbl;
    Node* next;
};

Node* head = nullptr;
Node* tail = nullptr;

void isempty(){
    if (head == nullptr){
        cout << "kososng" << endl;
        return;
    }
}
 
void addfirst(Node*& head, mobil mbl ){
    Node* newNode = new Node();
    newNode->mbl = mbl;
    newNode->next = head;
    head = newNode;
}

void addlast (Node*& head, mobil mbl){
    Node* newNode = new Node();
    newNode->mbl = mbl;
    newNode->next = nullptr;

    if (head == nullptr){
        head = newNode;
        return;
    }

    Node *temp = head;
    while(temp->next !=nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
}

void deletefirst(Node*& head){
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deletelast(Node*& head){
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

void display(Node* head){
    Node* temp = head;
    while (temp != nullptr){
        cout << "merk ; " << temp->mbl.merk << ", tippe ; " << temp->mbl.tipe << ", tahun ; " << temp->mbl.tahun << endl;
        temp = temp->next; 
    }
    cout << "end" << endl;
}

int main() {
    mobil mbl1 = {"mmercedes", "C-Class", 2020};
    mobil mbl2 = {"bmw", "X5", 2021};
    mobil mbl3 = {"audi", "A6", 2019};

    addfirst(head, mbl1);

    addlast(head, mbl2);

    addfirst(head, mbl3);

    display(head);


    return 0;
}