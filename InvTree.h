#ifndef BINARYTREE_H
#define BINARYTREE_H
#include <iostream>
using namespace std;

// Stack template
template <class T>
class InvTree
{
private:
   struct TreeNode
   {
      T value;           // The value in the node
      TreeNode *left;    // Pointer to left child node
      TreeNode *right;   // Pointer to right child node
   };

   TreeNode *root;       // Pointer to the root node
   
   // Private member functions
   void insert(TreeNode *&, TreeNode *&);
   void destroySubTree(TreeNode *);
   void deleteNode(T, TreeNode *&);
   void makeDeletion(TreeNode *&);
   void displayInOrder(TreeNode *) const;
   
public:
   // Constructor
   InvTree()
      { root = nullptr; }
      
   // Destructor
   ~InvTree()
      { destroySubTree(root); }
      
   // Binary tree operations
   void insertNode(T);
   bool searchNode(T);
   void remove(T);
   
   void displayInOrder() const
      {  displayInOrder(root); }
};

//*************************************************************
// insert accepts a TreeNode pointer and a pointer to a node. *
// The function inserts the node into the tree pointed to by  *
// the TreeNode pointer. This function is called recursively. *
//*************************************************************
template <class T>
void InvTree<T>::insert(TreeNode *&nodePtr, TreeNode *&newNode)
{
   if (nodePtr == nullptr)
      nodePtr = newNode;                  // Empty spot found insert here
   else if (newNode->value < nodePtr->value)
      insert(nodePtr->left, newNode);     // Smaller values go left
   else
      insert(nodePtr->right, newNode);    // Larger or equal values go right
}

template <class T>
void InvTree<T>::insertNode(T item)
{
   TreeNode *newNode = new TreeNode;      // Create a new node
   newNode->value = item;                 // Store the item in it
   newNode->left = newNode->right = nullptr;

   insert(root, newNode);                 // Insert it into the tree
}
template <class T>
void InvTree<T>::destroySubTree(TreeNode *nodePtr)
template <class T>
void InvTree<T>::destroySubTree(TreeNode *nodePtr)
{
   if (nodePtr)
   {
      destroySubTree(nodePtr->left);      // Free children first,
      destroySubTree(nodePtr->right);
      delete nodePtr;                     // then the node itself
   }
}

template <class T>
void InvTree<T>::makeDeletion(TreeNode *&nodePtr)
{
   TreeNode *tempNodePtr = nullptr; 

   if (nodePtr == nullptr)
      cout << "Cannot delete empty node.\n";
   else if (nodePtr->right == nullptr)    
   {
      tempNodePtr = nodePtr;
      nodePtr = nodePtr->left;            
      delete tempNodePtr;
   }
   else if (nodePtr->left == nullptr)     
   {
      tempNodePtr = nodePtr;
      nodePtr = nodePtr->right;           
      delete tempNodePtr;
   }
   else                             
   {
      tempNodePtr = nodePtr->right;
      while (tempNodePtr->left)
         tempNodePtr = tempNodePtr->left;

      tempNodePtr->left = nodePtr->left;

      tempNodePtr = nodePtr;
      nodePtr = nodePtr->right;
      delete tempNodePtr;

   
//***************************************************
// searchNode determines if a value is present in   *
// the tree. If so, the function returns true.      *
// Otherwise, it returns false.                     *
//***************************************************
template <class T>
bool InvTree<T>::searchNode(T item)
{
   //TODO
   return false; // update this with the appropriate return value
}

//**********************************************
// remove calls deleteNode to delete the       *
// node whose value member is the same as num. *
//**********************************************
template <class T>
void InvTree<T>::remove(T item)
{
   deleteNode(item, root);
}

//********************************************
// deleteNode deletes the node whose value   *
// member is the same as num.                *
//********************************************
template <class T>
void InvTree<T>::deleteNode(T item, TreeNode *&nodePtr)
{
   if (nodePtr == nullptr)                               
      cout << "Item not found; nothing removed.\n";      
   else if (item < nodePtr->value)                         
      deleteNode(item, nodePtr->left);
   else if (item > nodePtr->value)
      deleteNode(item, nodePtr->right);
   else
      makeDeletion(nodePtr);
}

//***********************************************************
// makeDeletion takes a reference to a pointer to the node  *
// that is to be deleted. The node is removed and the       *
// branches of the tree below the node are reattached.      *
//***********************************************************
template <class T>
void InvTree<T>::makeDeletion(TreeNode *&nodePtr)
{
   //TODO
}

//****************************************************************
// The displayInOrder member function displays the values        *
// in the subtree pointed to by nodePtr, via inorder traversal.  *
//****************************************************************
template <class T>
void InvTree<T>::displayInOrder(TreeNode *nodePtr) const
{
   if (nodePtr)
   {
      displayInOrder(nodePtr->left);      // Left subtree
      cout << nodePtr->value << endl;     // This node
      displayInOrder(nodePtr->right);     // Right subtree
   }
}

template <class T>
bool InvTree<T>::searchNode(T item)
{
   TreeNode *nodePtr = root;

   while (nodePtr)
   {
      if (nodePtr->value == item)
         return true;                     
      else if (item < nodePtr->value)
         nodePtr = nodePtr->left;         
      else
         nodePtr = nodePtr->right;        
   }
   return false;                          
}