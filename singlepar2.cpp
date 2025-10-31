#include <iostream>
using namespace std;

struct anime {
    string judul;
    string genre;
    int rilis;
};

struct Node {
    anime anm;
    Node* next;
};

Node* head = nullptr;
Node* tail = nullptr;

void isempty(){
    if (head == nullptr){
        cout << "kosong" << endl;
        return;
    }
}

void addfirst( Node*& head, anime anm){
    Node* newnode = new  Node();
    newnode->anm = anm;
    newnode->next = head;
    head = newnode;
}

void addlast(Node*& head, anime anm){
    Node* newnode = new Node();
    newnode->anm = anm;
    newnode->next = nullptr;
    
    if (head == nullptr){
        head = newnode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr){
        temp = temp->next;
    }

    temp->next = newnode;
}

void deletefirst(Node*& head){
    Node* temp = new Node();
    head = head->next;
    delete temp;
}

void deletelast(Node*& head){
    if (head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }

    Node *temp = head;
    while (temp->next->next != nullptr){
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;

}


void display(){
    Node* temp = head;
    while (temp != nullptr){
        cout << "Judul Anime : " << temp->anm.judul << endl;
        cout << "Genre Anime : " << temp->anm.genre << endl;
        cout << "Rilis Anime : " << temp->anm.rilis << endl;
        cout << "------------------------" << endl;
        temp = temp->next;
    }
}


int main(){
    anime anm1 = {"Naruto", "Action", 2002};
    anime anm2 = {"One Piece", "Adventure", 1999};
    anime anm3 = {"Attack on Titan", "Dark Fantasy", 2013};

    addlast(head, anm1);
    addlast(head, anm2);
    addfirst(head, anm3);

    display();

    deletefirst(head);
    cout << "After deleting first:" << endl;
    display();
    
    addfirst(head, anm3);
     display();

    deletelast(head);
    cout << "After deleting last:" << endl;
    display();

    return 0;
}


