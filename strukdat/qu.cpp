#include <iostream>
using namespace std;
#define max 100

int qu[max];
int front = -1, rear = -1;

// bool isfull(){
//     return rear = max - 1;
// }

// bool isempty(){
//     return front == -1 || front > rear;
// }

// void enqueu(int value){
//     if(isfull()){
//         cout << "queue penuh" << endl;
//         return;
//     }

//     if( front == -1){
//         front = 0;
//     }

//     rear++;
//     qu[rear] = value;
//     cout << value << "total" << endl;
// }

// void dequeue (int value){
//     if (isempty()){
//         cout << "kosong" << endl;
//         return -1;
//     }

//     int value = qu[front];
//     front++;
//     if (isempty()){
//         front = rear = -1;
//     }
//     return value;
// }

// int peek(){
//     if (isempty()){
//         cout << "kosong" << endl;
//         return -1;
//     }
//     return qu[front];
// }

// void display(){
//     if(isempty()){
//         cout << "queue kodong" << endl;
//         return;
//     }
//     cout << "qu elewment: ";
//     for (int i = front; i <= rear; i++){
//         cout << qu[i] << "";

//     }
//     cout << endl;
// }

// bool isfull(){
//     return rear = max - 1;
// }

// bool isempty(){
//     return front == -1 || front > rear;
// }

// void enqueu(int value) {
//     if(isempty()){
//         cout << "kosong" << endl;
//         return;
//     }

//     if(front == -1){
//         front = 0;
//     }
//     rear++;
//     qu[rear] = value;
//     cout << value << "sudah" << endl; 
// }

// int dequeue(){
//     if(isempty()){
//         cout << "qu kosong" << endl;
//         return -1;
//     }
//     int value = qu[front];
//     front++;
//     if(isempty()){
//         front = rear = -1;
//     }
//     return value;
// }

// int peek(){
//     if(isempty()){
//         cout << "kosng" << endl;
//         return -1;
//     }
//     ret qu[front];
// }

// void display(){
//     if(isempty){
//         cout << "koosh" << endl;
//         return;
//     }
//     cout << "qu elements: ";
//     for(int i = front; i <= rear, i++){
//         cout << qu[i] << "";
//     }
//     cout << endl;
// }


// bool isfull(){
//     return rear = max - 1;
// }

// bool isempty(){
//     return front == -1 || front < rear;
// }

// void enqueu(int value){
//     if (isempty()){
//         cout << "" << endl;
//         return;
//     }

//     if(front == -1){
//         front = 0;
//     }
//     rear++;
//     qu[rear] = value;
//     cout << value << "" << endl;
// }

// int dequeue(){
//     if(isempty()){
//         cout << "kosonhg" << endl;
//         return -1;
//     }
//     int value = qu[front];
//     front++;
//     if(isempty()){
//         front = rear = -1;
//     }
//     return value;
// }

// int peek(){
//     if(isempty()){
//         cout << "kosong" << endl;
//         return -1;
//     }
//     return qu[front];
// }

// void display(){
//     if(isempty()){
//         cout << "kosong" << endl;
//         return;
//     }
//     cout << "kkkkk";
//     for (int i = front; i <= rear; i++){
//         cout << qu[i] << "";
//     }
//     cout << endl;
// }


bool isfull(){
    return rear = max - 1;
}

bool isempty(){
    return front == -1 || front < rear;
}

void enqueu(int value){
    if(isfull()){
        cout << "kosong" << endl;
        return;
    }

    if(front == -1){
        front = 0;
    }
    rear++;
    qu[rear] = value;
    cout << value << "" << endl;
}

int dequeue(){
    if(isempty())[
        cout << "kosong" << endl;
        return -1;
    ]
    int value = qu[front];
    front++;
    if(isempty()){
        front = rear = -1;
    }
    return value;
}

int peek(){
    if(isempty()){
        cout << "kosong" << endl;
        return -1;
    }
    return qu[front];
}

void display(){
    if(isempty()){
        cout << "kosong" << endl;
        return;
    }
    cout << "qu element";
    for( int i front; i <= rear; i++){
        cout << qu[i] << "";
    }
    cout << endl;
}

