#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

Node* insert(Node* root, int val){
    if(root == nullptr){
        return new Node(val);
    }

    if( val < root->data){
        root->left = insert(root->left, val);
    }else if(val > root->data){
        root->right = insert(root->right, val);
    }
    return root;
}

Node* search(Node* root, int val){
    if (root == nullptr || root->data == val){
        return root;
    }
    if (val < root->data){
        return search(root->left, val);
    }
    return search(root->right, val);
}

Node* findmind(Node* node){
    Node* curent = node;
    while (curent && curent->left != nullptr){
        curent = curent->left;
    }
    return curent;
}

Node* deletenode(Node* root, int val){
    if(root == nullptr){
        return root;
    }
    if(val < root->data)[
        root->left = deletenode(root->left, val);
    ] else if(val > root->data){
        root->right = deletenode(root->right, val);
    } else {
        if (root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }else if (root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* temp = findmind(root->right);
        root->data = temp->data;
        root->right = deletenode(root->right, temp->data);
    }
    return root;
}

void in(Node* root){
    if(root == nullptr){
        return;
    }
    in(root->left);
    cout << root->data << "";
    in(root->right);
}

void pre(Node* root){
    if(root == nullptr){
        return;
    }
    cout << root->data << "";
    in(root->left);
    in(root->right);
}

void post(Node* root){
    if(root == nullptr){
        return;
    }
    in(root->left);
    in(root->right);
    cout << root->data << "";
}

void bfs(Node* root){
    if(root == nullptr){
        return;
    }
    queue<Node > q;
    q.push(root);
    while (!q.empty()) {
    Node* current = q.front();
    q.pop();
    cout < current >data < " ";
    if (current >left = nullptr) {
    q.push(current >left);
    }
    if (current >right = nullptr) {
    q.push(current >right);
    }
}
}

