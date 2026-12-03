/*
Creating and Deleting The Linked List Node.
*/

#include<iostream>
using namespace std;

struct Node{
  int data;
  Node* next;

  // Constructor.
  Node(int d, Node* n = nullptr):data(d), next(n){}

  //Destructor.
  ~Node(){}
};

void printList(Node* head){
  for(Node* c = head; c != nullptr; c = c->next){
    cout << c->data << " ";
  }
  cout << endl;
}

size_t countNode(Node* head){
  size_t n = 0;
  for(Node* c = head; c != nullptr; c = c->next){
    n++;
  }
  return n;
}

Node* search(Node* head, int val){
  for(Node* c = head; c != nullptr; c = c->next){
    if(c->data == val){
      return c;
    }
  }
  return nullptr;
}

bool Search(Node* head, int val){
  Node* current = head;
  while (current != nullptr){
    if(current -> data == val){
      return true;
    }
    current = current -> next;
  }
  return false;
}

int sumNodes(Node* head){
  Node* current = head;
  int total = 0;

  while(current != nullptr){
    total += current -> data;
    current = current -> next;
  }
  return total;
}

int main(){
  Node* a = new Node(10);
  Node* b = new Node(20);

  a->next = b;
  cout << sumNodes(a);

  cout << endl;
  cout << endl;
  printList(a);

  delete b; 
  b = nullptr;

  delete a;
  a = nullptr;

  return 0;
}