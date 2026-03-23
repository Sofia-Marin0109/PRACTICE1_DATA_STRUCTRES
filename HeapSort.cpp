//
// Created by Sofía Marín Bustamante on 15/03/26.
//

#include "HeapSort.h"
using namespace std;


void HeapSort::maxHeap(vector<string>& array, int i, int n) {
    int index = i;
    int izq = 2*i+1;
    int der = 2*i+2;
    if (izq<n && array[index]<array[izq]) { //uso index en vez de i porque index puede modificarse ya que el punto es comparar con el mayor entre padre e hijos
        index=izq; //aca reviso y digo, ya se que el padre es menor que el izquierdo, por ahora el nuevo padre deberia ser izq
    }
    if (der<n && array[index]<array[der]) {
        index=der; // el hijo derecho podría ser más grande que el derecho o que del padre
    }
    if (index != i) { //si ahora el mayor no es el padre
        string max = array[index];
        array[index]= array[i];
        array[i]=max;
        maxHeap(array, index, n);
    }
}

void HeapSort::heapSort(vector<string>& array) {
    int n = array.size();
    for (int i=((n/2)-1); i>=0; i--) { //comienza en esa i por la fórmula Padre →  (i-1) / 2
       maxHeap(array,i,n);
    }
    for (int i=n-1; i>0; i--) { //no aplica >= porque cuando queda un elemento no hay nada para intercambiar
        string temp = array[0];
        array[0] = array[i];
        array[i] = temp;
        maxHeap(array, 0, i); //n= 0 porque significa desde n (0) hasta acá i
    }
}
