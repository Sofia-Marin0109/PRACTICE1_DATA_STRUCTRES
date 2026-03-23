//
// Created by Sofía Marín Bustamante on 17/03/26.
//

#ifndef PRACTICE1_BALANCEDTREE_H
#define PRACTICE1_BALANCEDTREE_H
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Node { //define las características del nodo, no crea nada
    string word;
    Node* left;
    Node* right;
    int height;

    Node(string word) {
        this->word = word;
        this->left = NULL;
        this->right = NULL;
        this->height = 1;
    }
};

class BalancedTree {
private:
    Node* root;

    int balanceFactor(Node* node);
    void updateHeight(Node* node);
    Node* rotateLeft(Node* node);
    Node* rotateRight(Node* node);
    Node* balance(Node* node);
    Node* insert(Node* node, string word);
    void inorder(Node* node, vector<string>& array);

public:
    BalancedTree();
    void insert(string word);
    vector<string> inorder();
};


#endif //PRACTICE1_BALANCEDTREE_H

