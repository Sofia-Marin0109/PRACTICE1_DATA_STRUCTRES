#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Database.h"

using namespace std;

int main(){
    Database db;
    cout<<"Welcome to The Sorting Program"<<endl;
    vector<string> result = db.loadDatabase("dataset.txt");
    db.menuPivot(result);
    return 0;
}