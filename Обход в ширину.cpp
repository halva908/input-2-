#include <iostream>
#include <fstream>
#include <queue> 
void bfs(int startNode, int n, int** matrix, bool* visited) {
    std::queue<int> q;

   
    visited[startNode] = true;
    q.push(startNode);

    std::cout << "Порядок обхода вершин: ";

    while (!q.empty()) {
        
        int current = q.front();
        q.pop();

        
        std::cout << (current + 1) << " ";

     
        for (int i = 0; i < n; ++i) {
         
            if (matrix[current][i] == 1 && !visited[i]) {
                visited[i] = true; 
                q.push(i);
            }
        }
    }
    std::cout << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Не удалось открыть файл input.txt" << std::endl;
        return 1;
    }

    int n;
    if (!(file >> n)) return 1;

    
    int** matrix = new int* [n];
    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[n];
        for (int j = 0; j < n; ++j) {
            file >> matrix[i][j];
        }
    }
    file.close();

   
    int startVertex;
    std::cout << "В графе " << n << " вершин. Введите номер вершины, с которой начнётся обход: ";
    std::cin >> startVertex;

  
    if (startVertex < 1 || startVertex > n) {
        std::cout << "Ошибка: введите число от 1 до " << n << std::endl;
    }
    else {
        
        bool* visited = new bool[n];
        for (int i = 0; i < n; ++i) visited[i] = false;

      
        bfs(startVertex - 1, n, matrix, visited);

        delete[] visited;
    }

    for (int i = 0; i < n; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}