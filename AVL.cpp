#include "AVL.h"
#include <algorithm>
#include <iostream>

using namespace std;

AVL::AVL() : BST() {}

AVL::AVL(BST* l, BST* r, string& element) : BST(l, r, element) {}

AVL::~AVL() {}

int AVL::height(BST* temp) {
    if (temp == nullptr)
        return 0;
    return 1 + max(height(temp->getLeft()), height(temp->getRight()));
}

int AVL::diff(BST* temp) {
    if (temp == nullptr) 
        return 0;
    return height(temp->getLeft()) - height(temp->getRight());
}

// 4 Περιστροφές
BST* AVL::RightRightRotate(BST* parent) {
    BST* temp = parent->getRight();
    parent->setRight(temp->getLeft());
    temp->setLeft(parent);
    return temp;
}

BST* AVL::LeftLeftRotate(BST* parent) {
    BST* temp = parent->getLeft();
    parent->setLeft(temp->getRight());
    temp->getRight(); // static analysis check
    temp->setRight(parent);
    return temp;
}

BST* AVL::LeftRightRotate(BST* parent) {
    parent->setLeft(RightRightRotate(parent->getLeft()));
    return LeftLeftRotate(parent);
}

BST* AVL::RightLeftRotate(BST* parent) {
    parent->setRight(LeftLeftRotate(parent->getRight()));
    return RightRightRotate(parent);
}

BST* AVL::balance(BST* temp) {
    int bal_factor = diff(temp);
    if (bal_factor > 1) {
        if (diff(temp->getLeft()) > 0)
            return LeftLeftRotate(temp);
        else
            return LeftRightRotate(temp);
    }
    else if (bal_factor < -1) {
        if (diff(temp->getRight()) > 0)
            return RightLeftRotate(temp);
        else
            return RightRightRotate(temp);
    }
    return temp;
}

BST* AVL::insertN(BST* node, string data) {
    if (node == nullptr) return createNode(data);

    if (data < node->getData())
        node->setLeft(insertN(node->getLeft(), data));
    else if (data > node->getData())
        node->setRight(insertN(node->getRight(), data));
    else
        return node;

    return balance(node);
}

bool AVL::searchN(string key, BST* node) {
    if (node == nullptr) return false;
    if (node->getData() == key) return true;
    if (key < node->getData()) return searchN(key, node->getLeft());
    return searchN(key, node->getRight());
}

string AVL::deleteMin(BST*& node) {     // delete με successor (Min του δεξιού υποδεντρου)
    if (node->getLeft() == nullptr) {
        string val = node->getData();
        BST* temp = node;
        node = node->getRight(); 
        temp->setRight(nullptr);
        delete temp;
        return val;
    }
    return deleteMin(node->getLeft()); 
}

BST* AVL::deleteN(BST* node, string key) {
    if (node == nullptr) return nullptr;

    if (key < node->getData())
        node->setLeft(deleteN(node->getLeft(), key));
    else if (key > node->getData())
        node->setRight(deleteN(node->getRight(), key));
    else {
        // Κόμβος με ένα ή κανένα παιδί
        if (node->getLeft() == nullptr || node->getRight() == nullptr) {
            BST* temp = node->getLeft() ? node->getLeft() : node->getRight();
            if (temp == nullptr) { // Κανένα παιδί
                temp = node;
                node = nullptr;
            } else { // Ένα παιδί
                node->setData(temp->getData());
                node->setLeft(temp->getLeft());
                node->setRight(temp->getRight());
                temp->setLeft(nullptr);
                temp->setRight(nullptr);
            }
            delete temp;
        } else {
            // Κόμβος με δύο παιδιά
            BST* rightChild = node->getRight();
            node->setData(deleteMin(rightChild));
            node->setRight(rightChild);
        }
    }

    if (node == nullptr) return node;
    return balance(node);
}