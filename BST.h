#ifndef BST_H
#define BST_H

#include <string>

class BST {

public:
    BST();
    BST(const std::string& element);
    BST(BST* l, BST* r, const std::string& element);
    virtual ~BST(); // Virtual because AVL inherits from this
    BST*& getLeft() { return leftchild; }
    BST*& getRight() { return rightchild; }
    void setLeft(BST* l) { leftchild = l; }
    void setRight(BST* r) { rightchild = r; }
    string getData() { return data; }
    void setData(string d) { data = d; }

    // Core Functions
    BST* createNode(std::string data);
    BST* insertNode(BST* node, std::string data);
    bool search(BST* root, std::string key);
    BST* deleteNode(BST* root, std::string key);
    BST* minNode(BST* node);

    // Traversals
    void inOrder(BST* root);
    void preOrder(BST* root);
    void postOrder(BST* root);

protected:
    std::string data;
    BST* leftchild;
    BST* rightchild;


};

#endif