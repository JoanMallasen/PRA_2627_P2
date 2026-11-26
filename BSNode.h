#ifndef BSNODE_H
#define BSNODE_H

#include <ostream>

template <typename T>

class BSNode{

    public:
        T elem;                 // Elemento tipo T almacenado en el nodo
        BSNode<T>* left;        // Puntero al nodo sucesor izquierdo
        BSNode<T>* right;       // Puntero al nodo sucesor izquierdo

        // Constructor BSNode sin hijos
        BSNode(T elem, BSNode<T>* left = nullptr, BSNode<T>* right = nullptr) {
            this->elem = elem;
            this->left = left;
            this->right = right;
        }

        friend std::ostream& operator<<(std::ostream &out, const BSNode<T> &bsn) {
            out << bsn.elem;
            return out;
        }
        
};

#endif