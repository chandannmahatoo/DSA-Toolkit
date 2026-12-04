// Creating and Deleting Nodes

#include<iostream>
using namespace std;

struct Node{
  int data;
  Node* next;
  Node(int d, Node* n = nullptr) : data(d), next(n){}
};

class Linklist{
  private: 
    Node* head;

  public:
    Linklist(){
      head = nullptr;
    }

    void display(){
      Node* current = head;

      while(current != nullptr){
        cout << current->data << " ";
        current = current->next;
      }
      cout << endl;
    }

    void insertFront(int value){
      Node* newNode = new Node(value);
      newNode->next = head;
      head = newNode;
    }

    void insertEnd(int value){
      Node * newNode = new Node(value);
      // Node* current = head;

      while (head == nullptr)
      {
        head = newNode;
        return;
      }
      
      Node* current = head;

      while (current->next != nullptr)
      {
        /* code */
        current = current->next;
      }
      current->next = newNode;
    }


    void insertAt(int position, int value){
      if(position < 0){
        cout << "Invalide Position!" << endl;
        return;
      }

      if(position == 0){
        insertFront(value);
        return;
      }

      Node* current = head;
      int index = 0;

      while(index < position - 1 && current != nullptr){
        current = current->next;
        index++;
      }

      if(current == nullptr){
        cout << "Invalid position!" << endl;
        return;
      }

      Node* newNode = new Node(value);
      newNode->next = current->next;
      current->next = newNode;
    }

    void insertAfter(int target, int value){
      Node* current = head;

      while (current != nullptr && current->data != target){
        current = current->next;
      }
      
      if(current == nullptr){
        cout << "Target Not Found!" << endl;
        return;
      }

      Node* newNode = new Node(value);
      newNode -> next = current->next;
      current -> next = newNode;
    }
};

int main(){
  Linklist Node1;
  Node1.insertFront(67);
  Node1.insertFront(23);
  Node1.insertFront(3);
  Node1.insertFront(7);
  Node1.insertFront(1);
  Node1.insertFront(6);
  Node1.insertEnd(77);
  Node1.insertAt(2, 99);
  Node1.insertAfter(77, 123);
  Node1.insertAfter(77, 12);

  cout << endl;
  Node1.display();

  return 0;
}