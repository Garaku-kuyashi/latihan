#include <iostream> 
using namespace std;

struct game {
    string nama;
    string dev;
};

struct Node {
    game gm;
    Node* next;
};

Node* head = nullptr;

void addfirst (Node*& head, game gm){
    Node* baru = new Node();
    baru->gm = gm;
    baru->next = head;
    head = baru;
}

void addlast(Node*& head, game gm){
    Node* baru = new Node();
    baru->gm = gm;
    baru->next = nullptr;
    if(head == nullptr){
        head = baru;
        return;
    }
    Node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = baru;
}

void deletefirst(Node*& head){
    Node* temp = head;
    head = head->next;
    delete temp;
}

void deletelast(Node*& head){
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;
    while(temp->next->next != nullptr){
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
}

display( Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout << "nama: " << temp->gm.nama << endl;
        cout << "dev: " << temp->gm.dev << endl;
        temp = temp->next;
    }
}

int main(){
    game gm1 = {"The Legend of Zelda", "Action-Adventure", "Nintendo Switch"};
    game gm2 = {"God of War", "Action", "PlayStation 4"};
    game gm3 = {"Halo Infinite", "First-Person Shooter", "Xbox Series X"};

    addfirst (head, gm1);
    addlast (head, gm2);
    addfirst (head, gm3);

    display(head);

    deletelast(head);
    display(head);
    deletefirst(head);
    display(head);

    return 0;
}