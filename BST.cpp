#include "BST.h"
#include <string>
#include <cstring>
#include <iostream>
using namespace std;

BST::BST()
{
    rightchild=nullptr;
    leftchild=nullptr;
}

BST::BST(BST *l,BST *r, const std::string &element)
{
    //LeftChild=new BST();
    leftchild=l;
    rightchild=r;
    data=element;
}

BST::BST(const std::string &other)
{
    rightchild=nullptr;
    leftchild=nullptr;
    data=other;
}

// The destructor handles memory cleanup recursively
BST::~BST() {
    delete leftchild;
    delete rightchild;
}

BST* BST::createNode(std::string data) {
    return new BST(data);
}

BST* BST::insertNode(BST* node, std::string data) {
    if (node == nullptr)
        return createNode(data);
    //recursive
    if (data < node->data)
        node->leftchild = insertNode(node->leftchild, data);
    else if (data > node->data)
        node->rightchild = insertNode(node->rightchild, data);

    return node;
}

bool BST::search(BST* root, std::string key) {
    if (root == nullptr)
        return false;       //Εάν το δέντρο είναι κενό, επιστρέφει FALSE.
    if (root->data == key)
        return true;
    
    if (key < root->data)
        return search(root->leftchild, key);
    return search(root->rightchild, key);
}

BST* BST::minNode(BST* node) {
    BST* current = node;
    while (current && current->leftchild != nullptr)
        current = current->leftchild;
    return current;
}

BST* BST::deleteNode(BST* root, std::string key) {
    if (root == nullptr) return root;

    if (key < root->data)
        root->leftchild = deleteNode(root->leftchild, key);
    else if (key > root->data)
        root->rightchild = deleteNode(root->rightchild, key);
    else {
        if (root->leftchild == nullptr) {           // Node with only one child or no child
            BST* temp = root->rightchild;
            root->rightchild = nullptr; 
            delete root;
            return temp;
        } else if (root->rightchild == nullptr) {
            BST* temp = root->leftchild;
            root->leftchild = nullptr;
            delete root;
            return temp;
        }

        // Node with two children: Get inorder successor
        BST* temp = minNode(root->rightchild);
        root->data = temp->data;
        root->rightchild = deleteNode(root->rightchild, temp->data);
    }
    return root;
}

    
void BST:: inOrder(BST *x) {      //Δεδομένου ενός δυαδικού δέντρου(το x να είναι true), εκτύπωση κόμβων σε inorder
    if (x)
    {
        inOrder(x->leftchild);   // πρώτα ανατρέχω στο αριστερό υποδέντρο
        cout<<x->data<<" ";      // τώρα εκτύπωση
        inOrder(x->rightchild);  // μετά ανατρέχω στο δεξί υπόδεντρο
    }
}

void BST::postOrder(BST *x)      //Δεδομένου ενός δυαδικού δέντρου (το x να είναι true), εκτύπωση κόμβων σύμφωνα με την
                                            //"από κάτω προς τα πάνω" διαδρομή του postorder.
{
if (x)
    {
        postOrder(x->leftchild);   // πρώτα ανατρέχω στο αριστερό υποδέντρο
        postOrder(x->rightchild);  // μετά ανατρέχω στο δεξί υπόδεντρο
        cout<<x->data<<" ";       // τώρα εκτύπωση

    }
}

void BST::preOrder(BST *x)
                            //Δεδομένου ενός δυαδικού δέντρου(το x να είναι true), εκτύπωση κόμβων σε preorder
{
    if(x)
    {
        cout<<x->data<<" ";         //πρώτα εκτυπώνω το data του x
        preOrder(x->leftchild);     // μετά ανατρέχω στο αριστερό υπόδεντρο
        preOrder(x->rightchild);    // τώρα ανατρέχω στο δεξί υπόδεντρο
    }

}
