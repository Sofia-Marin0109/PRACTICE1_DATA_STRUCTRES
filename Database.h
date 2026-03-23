//
// Created by Usuario on 13/03/2026.
//
#ifndef PRACTICE1_DATABASE_H
#define PRACTICE1_DATABASE_H
#include <vector>             // libreria usada para incluir operaciones con vectores
#include <string>             // libreria usada para incluir operaciones con strings

using namespace std;

class Database {
private:
    void saveToFile(vector<string>& array, string datasetR);
    void memoryEstimation(int algorithm);
public:
    void menuPivot(vector<string> array);
    vector<string> loadDatabase(string dataset); //crea la función que va a leer el archivo txt línea por línea y lo convierte en vector

};

#endif //PRACTICE1_DATABASE_H