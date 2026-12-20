#include <iostream>
using namespace std;
 class Graph { 
    int V;                 // number of vertices 
    int **matrix;          // adjacency matrix 
    public: 
    Graph(int V) { 
        this->V = V; 
        matrix = new int *[V];
        for (int i = 0; i < V; i++) { 
            matrix[i] = new int[V]; 
        } 
        for (int i = 0; i < V; i++) { 
            for (int j = 0; j < V; j++) { 
                matrix[i][j] = 0; 
            } 
        } 
    } 
    void addEdge(int v, int w)   //undirected 
    { 
        matrix[v][w] = 1;   
        matrix[w][v] = 1;   
    }
    void printMatrix() { 
        cout << "Adjacency Matrix:\n"; 
        for (int i = 0; i < V; i++) { 
            for (int j = 0; j < V; j++) { 
                cout << matrix[i][j] << " "; 
            } cout << endl; 
        } 
    } 
}; 
int main() { 
    Graph g(5); 
    g.addEdge(0, 1); 
    g.addEdge(0, 2); 
    g.addEdge(1, 3); 
    g.addEdge(2, 4); 
    g.printMatrix(); 
    return 0; 
}