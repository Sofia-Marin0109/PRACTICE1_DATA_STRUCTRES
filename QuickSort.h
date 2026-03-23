//
// Created by Usuario on 13/03/2026.
//
#ifndef PRACTICE1_QUICKSORT_H
#define PRACTICE1_QUICKSORT_H
#include <vector>             // libreria usada para incluir operaciones con vectores
#include <string>
using namespace std;

class QuickSort {
public:
    void quickSort(vector<string>& array, int start,int end, int pivot);
private:
    int partition(vector<string>& array, int start, int end, int pivot);
};

#endif //PRACTICE1_QUICKSORT_H