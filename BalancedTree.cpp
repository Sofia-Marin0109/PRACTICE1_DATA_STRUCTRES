//
// Created by Sofía Marín Bustamante on 17/03/26.
//

#include "BalancedTree.h"

BalancedTree::BalancedTree() {
    root= nullptr;
}

void BalancedTree::insert(string word) {
    root = insert(root,word); //root= guarda el resultado del insert
}

void BalancedTree::updateHeight(Node *node) {
    int leftH = (node->left == nullptr)? 0: node->left->height; //si el hijo izquierdo no existe su altura es 0, si
    int rightH = (node->right == nullptr)? 0: node->right->height;
    node->height = 1 + max(leftH, rightH); //la altura de un nodo es 1+la altura mayor entre sus dos hijos
}

int BalancedTree::balanceFactor(Node *node) { //mide que tan desbalanceado el árbol y hacia qué lado
    int leftH = (node->left == nullptr)? 0: node->left->height;
    int rightH = (node->right == nullptr)? 0: node->right->height;
    return leftH - rightH;
}

Node* BalancedTree::rotateLeft(Node* node) { //usada cuando el arbol esta desbalanceado (hay más altura (pesa más) a ese lado) a la derecha
    Node* newRoot = node->right;   // el nodo que estaba a la derecha va a ser la nueva raíz (no se mueve todavía, solo se entrega el valor)
    node->right = newRoot->left;   // el hijo izquierdo del nodo que estaba a la derecha (que ahora es la raiz [newRoot]) pasa a ser el nodo de la derecha del que era la raíz
    newRoot->left = node;           // acá sí se mueve el nodo y pasa a ser la raíz, mientras el otro baja a la izquierda
    updateHeight(node);            // actualiza altura del que bajó primero
    updateHeight(newRoot);         // luego actualiza el que subió
    return newRoot;                // devuelve la nueva raíz
}

Node* BalancedTree::rotateRight(Node* node) {
    Node* newRoot = node->left;    // como estoy rotando a la derecha, el nodo que estaba a la izquierda es el que se convierte en la raíz
    node->left = newRoot->right;   // y ese nodo de la izquierda
    newRoot->right = node;         // "mango" baja a la derecha
    updateHeight(node);            // actualiza altura del que bajó primero
    updateHeight(newRoot);         // luego actualiza el que subió
    return newRoot;                // devuelve la nueva raíz
}

Node* BalancedTree::balance(Node* node) {
    updateHeight(node);
    int bf = balanceFactor(node);

    // pesa a la izquierda
    if (bf == 2) {
        // si el hijo izquierdo pesa a la derecha → doble rotación
        if (balanceFactor(node->left) < 0) {
            node->left = rotateLeft(node->left);  // primero rota izquierda
        }
        return rotateRight(node);  // luego rota derecha
    }

    // pesa a la derecha
    if (bf == -2) {
        // si el hijo derecho pesa a la izquierda → doble rotación
        if (balanceFactor(node->right) > 0) {
            node->right = rotateRight(node->right);  // primero rota derecha
        }
        return rotateLeft(node);  // luego rota izquierda
    }

    return node;  // ya está balanceado, no hace nada
}

Node* BalancedTree::insert(Node* node, string word) {
    if (node==nullptr) {
        return new Node(word);
    }
    if (word < node->word) {
        node->left = insert(node->left,word); //baja por la izquierda y conecta el resultado
    } else if (word > node->word) {
        node->right = insert(node->right,word);
    } else {
        return node; //si la palabra ya existe (es la misma) no crea un duplicado
    }
    return balance(node);
}

void BalancedTree::inorder(Node* node, vector<string>& array) {
    if (node == nullptr) return;          // no hay nada aquí → regresa
    inorder(node->left, array);        // primero todo lo de la izquierda
    array.push_back(node->word);          // guarda esta palabra
    inorder(node->right, array);      // luego todo lo de la derecha
}

vector<string> BalancedTree::inorder() {
    vector<string> array;
    array.reserve(100000);            // reserva espacio para las 100000 palabras
    inorder(root, array);            // arranca desde root
    return array;                       // devuelve el vector ordenado
}

