#include<iostream>
using namespace std;

// ==================================
// NODE STRUCTURE
// ==================================
struct Node{
  int data;
  Node* left;
  Node* right;

  Node(int val, Node* leftAdd = nullptr, Node* rightAdd = nullptr): data(val), left(leftAdd), right(rightAdd){}
};

// ==================================
// BINARY SEARCH TREE CLASS
// ==================================
class BST{
  private:
    Node* root; 
  

    // Insert Node
    Node* insert(Node* current, int value){
      if(current == nullptr){
        return new Node(value);
      }

      if(value < current -> data){
        current->left = insert(current->left, value);
      }

      else if(value > current -> data){
        current->right = insert(current->right, value);
      }

      return current;
    }

    // Search Node
    bool search(Node* current, int value){
      if(current == nullptr) return false;

      if(current->data == value) return true;

      if(value < current -> data) return search(current->left, value);

      return search(current->right, value);
    }

    //inorder 
    void inorder(Node* current){
      if(current == nullptr) return;

      inorder(current -> left);
      cout << current -> data << " ";
      inorder(current -> right);
    }

    // Preorder
    void preorder(Node* current){
      if(current == nullptr) return;

      cout << current -> data << " ";
      preorder(current -> left);
      preorder(current -> right);
    }

    // Postorder
    void postorder(Node* current){
      if(current == nullptr) return;

      postorder(current -> left);
      postorder(current -> right);
      cout << current -> data << " ";
    }

    // Find Minimum Element in Tree.
    Node* findMin(Node* current){
      if (current == nullptr) {
        return nullptr;
      }

      while(current -> left != nullptr){
        current = current -> left;
      }
      return current;
    }

    // Delete Specific Node
    Node* deleteNode(Node* current, int value){
      if (current == nullptr){
        return nullptr;
      }

      if(value < current-> data){
        current->left = deleteNode(current->left, value);
      }

      else if(value > current->data){
        current->right = deleteNode(current->right, value);
      }

      else{
        if(current->left == nullptr && current-> right == nullptr){
          delete current;
          return nullptr;
        }

        // Only Right Child.
        else if(current -> left == nullptr){
          Node* temp = current->right;
          delete current;
          return temp;
        }
        
        // Only left Child.
        else if(current->right == nullptr){
          Node* temp = current->left;
          delete current;
          return temp;
        }

        // Both Child.
        else{
          Node* temp = findMin(current->right);
          current->data = temp -> data;
          current -> right = deleteNode(current->right, temp->data);
        }
      }
      return current;
    }

  public:
    BST(){
      root = nullptr;
    }

    void insert(int value){
      root = insert(root, value);
    }

    bool search(int value){
      return search(root, value);
    }

    void inorder(){
      inorder(root);
    }

    void preorder(){
      preorder(root);
    }

    void postorder(){
      postorder(root);
    }

    void minimum() {
      Node* minNode = findMin(root);

      if (minNode == nullptr) {
        cout << "Tree is empty!" << endl;
        return;
      }

      cout << minNode->data << endl;
    }

    void deleteValue(int value) {
        root = deleteNode(root, value);
    }

};


int main(){
  BST bt;

  bt.insert(50);
  bt.insert(22);
  bt.insert(11);
  bt.insert(34);
  bt.insert(99);
  bt.insert(67);
  // bt.insert(17);
  // bt.insert(82);
  // bt.insert(56);

  // cout << bt.search(7) << endl;

  cout << "Inoder:   ";
  bt.inorder();
  cout << endl;

  cout << "preorder: ";
  bt.preorder();
  cout << endl;

  cout << "postoder: ";
  bt.postorder();
  cout << endl;
  
  cout << "Minimum: ";
  bt.minimum();
  cout << endl;
  
  cout << "New Node: ";
  bt.deleteValue(50);
  bt.postorder();
  cout << endl;

  return 0;
}