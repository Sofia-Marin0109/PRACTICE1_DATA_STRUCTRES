//
// Created by Sofía Marín Bustamante on 15/03/26.
//

#ifndef PRACTICE1_HEAPSORT_H
#define PRACTICE1_HEAPSORT_H
#include <vector>             // libreria usada para incluir operaciones con vectores
#include <string>
using namespace std;

class HeapSort {
public:
    void heapSort(vector<string>& array);
private: //porque maxHeap es una funcion interna solo usada por otras funciones de la clase
    void maxHeap(vector<string>& array, int i, int n);
};


#endif //PRACTICE1_HEAPSORT_H