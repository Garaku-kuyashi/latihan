//=============================================================================
//adjacency matrix

// #include <iostream>
// #include <vector>

// using namespace std;

// void addedge(vector<vector<int>> &mat, int i, int j){
//     mat[i][j] = 1;
//     mat[j][i] = 1;
// }

// void display(vector<vector<int>> &mat){
//     int v = mat.size();
//     for (int i = 0; i < v; i++){
//         for (int j = 0; j < v; j++)
//         cout << mat[i][j] << "";
//         cout << endl;
//     }
// }

// int main(){
//     int v = 4;
//     vector<vector<int>> mat(v, vector<int>(v, 0));

//     addedge(mat, 0, 1);
//     addedge(mat, 0, 2);
//     addedge(mat, 1, 2);
//     addedge(mat, 2, 3);

//     cout << "ad" << endl;
//     display(mat);

//     return 0;
// }

//=============================================================================

//=============================================================================
//adjacency list

// #include <iostream>
// #include <vector>
// using namespace std;

// void addedge(vector<vector<int>> &adj, int i, int j){
//     adj[i].push_back(i);
//     adj[j].push_back(j);
// }

// void display(const vector<vector<int>> &adj){
//     for (int i = 0; i < adj.size(); i++){
//         cout << i <, ": ";
//         for (int j; adj[i]){
//             cout << j << " ";
//         }
//         cout << endl;
//     }
// }

// int main(){
//     int v = 4;
//     vector<vector<int>> adj(v);

//     addedge(adj, 0, 1);
//     addedge(adj, 0, 2);
//     addedge(adj, 1, 2);
//     addedge(adj, 2, 3);

//     cout << "adj" << endl;
//     display(adj);

//     return 0;
// }


//==============================================================================