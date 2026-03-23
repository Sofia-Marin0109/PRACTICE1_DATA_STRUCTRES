//
// Created by Usuario on 13/03/2026.
//
#include <iostream>
#include <fstream>
#include "Database.h"
#include "QuickSort.h"
#include "BalancedTree.h"
#include "HeapSort.h"

using namespace std;

vector<string> Database::loadDatabase(string dataset) {
    vector<string> array; //esta definiendo un vector de strings llamado array
    array.reserve(100000); //acá estoy reservando en memoria espacio para 100000 registros contiguos, aunque no los use todavia
    ifstream database;           // crea la variable de tipo de archivo (ifstream es un tipo de variable usada para archivos de texto)
    database.open(dataset);      //abre el archivo

    if (!database.is_open()) { //si el archivo no se abrió
        cout<<"Error: no se pudo abrir el archivo  " << dataset << endl;
        return array; //devuelve el arreglo vacío porque no se leyó
    }
    string line; // variable temporal que va a almacenar cada línea leida del archivo

    while (getline(database, line)) { //getLine es una funcion que se encarga de leer linea por linea del archivo, cuando no hay más líneas para
        if (!line.empty()) { //si la línea sí tiene una palabra
            array.push_back(line); //agrega la línea al final vector, tipo fila
        }
    } //el while dura hasta que no hayan más líneas
    database.close(); //cierra el archivo por buena práctica

    return array; //devuelve el vector cargado de las palabras
}

void Database::menuPivot(vector<string> array) {
    QuickSort qs;
    HeapSort hs;
    BalancedTree bt;
    cout<<"This is the option menu: "<<endl;
    cout<<"1. QuickSort structure"<<endl;
    cout<<"2. HeapSort structure, using Binary Heap"<<endl;
    cout<<"3. Balanced tree structure (AVL)"<<endl;
    cout<<"4. Exit the program "<<endl;
    cout<<"Write the number of your choice: "<<endl;
    int choice;
    cin>> (choice);
    switch (choice) {
        case 1:
            cout<<"Pivot options: "<<endl;
            cout<<"1. The first element of the dataset"<<endl;
            cout<<"2. The last element of the dataset"<<endl;
            cout<<"3. The middle element of the dataset"<<endl;
            cout<<"4. A customized pivot: "<<endl;
            cout<<"Choose the option of the pivot you would like: "<<endl;
            int pivotC;
            cin>>pivotC;

            switch (pivotC) {
                case 1: {
                    auto start = chrono::high_resolution_clock::now();
                    qs.quickSort(array,0, array.size()-1, 0); //envia pivote 0
                    auto end = chrono::high_resolution_clock::now();
                    long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();
                    cout << "QuickSort time:         " << ms << " ms" << endl;
                    saveToFile(array, "QuickSort_firstElement.txt");
                    memoryEstimation(1);
                    menuPivot(array);
                    break;
                }
                case 2: {
                    auto start = chrono::high_resolution_clock::now(); //se encarga del tiempo
                    qs.quickSort(array,0, array.size()-1, array.size()-1); //deberia enviar 99999
                    auto end = chrono::high_resolution_clock::now(); //acaba el conteo
                    long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count(); //define que el tiempo se de en milisegundos
                    cout << "QuickSort time:         " << ms << " ms" << endl;
                    saveToFile(array, "QuickSort_lastElement.txt");
                    memoryEstimation(1);
                    menuPivot(array);
                    break;
                }
                case 3: {
                    auto start = chrono::high_resolution_clock::now();
                    qs.quickSort(array,0,array.size()-1,50000); //derbería enviar 50000
                    auto end = chrono::high_resolution_clock::now();
                    long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();
                    cout << "QuickSort time:         " << ms << " ms" << endl;
                    saveToFile(array, "QuickSort_middleElement.txt");
                    memoryEstimation(1);
                    menuPivot(array);
                    break;
                }
                case 4: {
                    cout<<"Write the position of the element that you want to choose as a pivot: "<<endl;
                    int pivotP; //customized pivot
                    cin>>pivotP;
                    if (pivotP<=99999 && pivotP>=0) {
                        auto start = chrono::high_resolution_clock::now();
                        qs.quickSort(array,0,array.size()-1,pivotP);
                        auto end = chrono::high_resolution_clock::now();
                        long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();
                        cout << "QuickSort time:         " << ms << " ms" << endl;
                        memoryEstimation(1);
                        saveToFile(array, "QuickSort_customElement.txt");
                    }
                    else {
                        cout<<"You entered a number out of range, it must be between 0 and 99999"<<endl;
                    }
                    menuPivot(array);
                    break;
                }

                default:
                    cout<<"An error has ocurred with the option you chose, remember it must be a number between 1 and 4, with no spaces or special characters."<<endl;
                    cout<<"Enter again the position:"<<endl;
                    menuPivot(array);
            }
            break;

        case 2: {
            auto start = chrono::high_resolution_clock::now();
            hs.heapSort(array);
            auto end = chrono::high_resolution_clock::now();
            long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();
            cout << "HeapSort time:         " << ms << " ms" << endl;
            saveToFile(array, "HeapSort.txt");
            memoryEstimation(2);
            menuPivot(array);
            break;
        }
        case 3: {
            auto start = chrono::high_resolution_clock::now();
            for (string& word : array) {
                bt.insert(word);
            }
            vector<string> result = bt.inorder();
            auto end = chrono::high_resolution_clock::now();
            long long ms = chrono::duration_cast<chrono::milliseconds>(end - start).count();
            cout << "AVL time:         " << ms << " ms" << endl;
            saveToFile(result, "AVL.txt");
            memoryEstimation(3);
            menuPivot(array);
            break;
        }
        case 4:
            cout<<"You have exited the program"<<endl;
            break;

        default:
            cout<<"An error has ocurred with the option you chose, remember it must be a number between 1 and 4, with no spaces or special characters."<<endl;
            menuPivot(array);
    }
}

void Database::saveToFile(vector<string>& array, string datasetR) {
    ofstream file(datasetR); //el ofstream (escribe archivo) hace lo contrario que el ifstream (lee archivo)
    if (!file.is_open()) {
        cout << "Error: could not save file " << datasetR << endl;
        return; //verifica que el archivo se pudo abrir
    }
    for (string& word : array) { // por cada palabra del array, denominala word
        file <<word<<"\n" ; //el & evita copiar cada string, solo se referencia.
    }
    file.close();
    cout << "Sorted file saved as: " << datasetR << endl;
}

void Database::memoryEstimation(int algorithm) { //nombre algoritmo y n cantidad de palabras
    cout << "\n--- Memory Estimation: " << algorithm << " ---" << endl;
    int n = 100000;
    if (algorithm == 1) {
        long long vectorMem = n * sizeof(string); //sizeof(string) devuelve el tamaño que ocupan los strings, en general (32 bytes)
        long long stackMem  = 17 * 2 * sizeof(int); // profundidad log2(100000)≈17, 2 ints por llamada
        cout << "Vector (n strings):     ~" << vectorMem / 1024 << " KB" << endl;
        cout << "Recursive stack:        ~" << stackMem << " bytes" << endl;
        cout << "Complexity:             O(n log n) average, O(n²) worst case" << endl;
        cout << "                        "<<"O(100000 log(100000)= "<< 100000*log(100000)<< " | Worst case O(100000²) = " << (long long)100000*100000<<endl;
        cout << "Extra space:            O(log n) -> O(log 100000) = " << log(100000)<<endl;
    }
    else if (algorithm == 2) {
        long long vectorMem = n * sizeof(string);
        cout << "Vector (n strings):     ~" << vectorMem / 1024 << " KB" << endl;
        cout << "Complexity:             O(n log n) always -> O(100000 log 100000) = " << 100000*log(100000)<<endl;
        cout << "Extra space:            O(1) — sorts in place" << endl;
    }
    else if (algorithm == 3) {
        long long nodeMem = n * (sizeof(string) + 2*sizeof(Node*) + sizeof(int));
        long long resultMem = n * sizeof(string);
        cout << "Tree nodes (n nodes):   ~" << nodeMem  / 1024 << " KB" << endl;
        cout << "Result vector:          ~" << resultMem / 1024 << " KB" << endl;
        cout << "Total:                  ~" << (nodeMem + resultMem) / 1024 << " KB" << endl;
        cout << "Complexity:             O(n log n) -> O(100000 log 100000) = " << 100000*log(100000)<<endl;
        cout << "Extra space:            O(n) -> O(100000) = 100000" << endl;
    }
}