//
// Created by Usuario on 13/03/2026.
//
#include <iostream>
#include "QuickSort.h"
#include <vector>
#include <string>
using namespace std;

void QuickSort::quickSort(vector<string>& array, int start, int end, int pivot) {
    if (start >= end) return; //se encarga de revisar si ya se realizó todo el ordenamiento

    //cuando el rango que queda es muy pequeño se usa como pivote el elemento de la mitad para evitar que se llame recursivamente muchas veces
    if (end - start < 10) {
        pivot = start + (end - start) / 2; // se encarga de encontrar la mitad de ese rango
    }
    int newP = partition(array,start,end, pivot); //parciticiona el arreglo (llamando a partition) y como partition devuelve la posición del pivote la almacena en newP

    //las llamadas recursivas de abajo usan el pivote del medio para evitar desbordamiento
    int leftPivot  = start + (newP - 1 - start) / 2; //calcula el pivote del medio para el arreglo "izquierdo" -> ese arreglo va desde el inicio hasta una posición antes de pivote (newP-1)
    int rightPivot = newP + 1 + (end - newP - 1) / 2; // calcula el pivote del medio para el arreglo "derecho" -> ese arreglo va desde una posicion más del pivote hasta el final

    //llama recursivamente a la función para seguir ordenando pero ya cada subarreglo izquierdo y derecho que se va generando
    quickSort(array, start, newP-1, leftPivot);
    quickSort(array, newP+1, end, rightPivot);
}

int QuickSort::partition(vector<string>& array, int start, int end, int pivot) { //encargado de particionar el arreglo por el pivote
    string compare = array[pivot]; //mueve el pivote al final para no considerarlo mientras organiza
    array[pivot] = array[end];
    array[end] = compare; //deja fijo el pivote
    int i=start-1; //va a llevar el indice de en que posiciones ir insertando los que sean menores al pivote
    for (int j=start;j<=end;j++) { //recorre TODO el arreglo comparando palabra por palabra con el pivote
        if (array[j]<compare) { //si el elemento en la posicion j es menor al pivote
            i++; //i se mueve a la siguiente posicion (que tiene otro elemento que no es menor y lo cambia con el menor que acaba de identificar)
            string aux = array[i]; //en auxiliar almacena lo que estuviera en la posicion i (luego de haberla aumentado)
            array[i] = array[j]; //en la posicion i almacena la palara que encontró menor la pivote
            array[j] = aux; //en donde estaba esa palabra menor (que ahora etsa vacío porque la movio) almacena la que estaba antes en i
        }
    } //si no es menor no hace nada ya que i esta en la frontera de la ultima posición menor
        string temp = array[i+1]; // cuando ya se recorrió todo el arreglo se coloca al pivote en la posición siguiente a la última que contiene a un elemento menor a él
        array[i+1] = array[end]; //queda justo despúes del último elemento menor a él y justo antes del primer mayor a él, entonces esta organizado
        array[end] = temp;

    return i+1; //devuelve la posición donde quedó el pivote
}
