#ifndef AVL_H
#define AVL_H

#include "BST.h"

class AVL : public BST {
public:
    AVL();
    AVL(BST* l, BST* r, std::string& element);
    virtual ~AVL();

    int height(BST*);
    int diff(BST*);
    BST* balance(BST*);
    
    BST* LeftLeftRotate(BST*);
    BST* LeftRightRotate(BST*);
    BST* RightLeftRotate(BST*);
    BST* RightRightRotate(BST*);

    BST* insertN(BST* node, std::string data);
    bool searchN(std::string key, BST* node);
    BST* deleteN(BST* node, std::string key);
    std::string deleteMin(BST*& node);

};

#endif