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

Node* insert( Node* root, int val){
    if(root == nullptr){
        return new Node(val);
    }

    if(val < root->data){
        root->left = insert(root->left, val);
    } else if(val > root->data){
        root->right = insert(root->right, val);
    }
    
    return root;
}


Node* search(Node* root, int val){
    if(root == nullptr || root->data == val){
        return root;
    }
    
    if (val < root->data){
        return search(root->left, val);
    }
    return search(root->right, val);
}

Node* findminvalue(Node* node){
    node* current = node;
    while(current && current->left != nullptr){
        current = current->left;
    }
    return current;
}

Node* deletenode(Node* root, int val){
    if(root == nullptr){
        return root;
    }

    if(val < root->data){
        root->left = deletenode(root->left, val)
    }else if (val > root->data){
        root->right = deletenode(root->right, val)
    }else{
        if (root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }else if (root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findminvalue(root->right);
        root->data = temp->data;
        root->right = deletenode(root->right, temp->data);
    }

    return root;
}

void inorder(Node* root){
    if (root  == nullptr){
        return;
    }
    inorder(root->left);
    cout << root->data << "";
    inorder(root->right);
}

void preorder(Node* root){
    if( root == nullptr){
        return;
    }
    cout << root->data << "";
    preorder(root->left );
    preorder(root->right );
}

void postorder(Node* root){
    if (root == nullptr){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << "";
}

// void bfs(Node* root){
//     if (root == nullptr){
//         return;
//     }
// }
