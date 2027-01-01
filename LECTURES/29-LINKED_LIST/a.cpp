#include <iostream>
using namespace std;

class Node {
public:
   int data;
   Node * next;

   Node(int val){
       data = val;
       next = NULL;
   }

   ~Node(){
      cout << "~Node\n";
      if(next != NULL){
         delete next ;
         next = NULL ;
      }
   }
};

class List{
 public:
    Node * head;
    Node * tail; 

  
   List(){
      head=NULL;
      tail=NULL;
   }
   void push_front(int val){
    Node * newNode = new Node(val);
      if(head ==NULL){
         head = tail = newNode ;

      }else {
        newNode -> next = head ;
        head = newNode ;
      }
   }
   void push_back(int val){
    Node * newNode = new Node(val);
     if(head == NULL){
        head = tail = newNode;
     }else{
        tail -> next = newNode;
        tail = newNode;
     }
   }
   void printLL(){
    Node * temp = head;
   
    while(temp != NULL){
        cout << temp -> data << "->";
        temp = temp->next;
    }
    cout << "NULL";
   }
   void insert_Mid(int val, int pos){
      Node * newNode = new Node(val);
      Node * temp = head ;
      int count =0;
     while(count != pos){
        if(temp ==NULL){
         cout<<"position invalid";
         return ;
        }
         count++ ;
         temp = temp -> next;
     }
     newNode -> next = temp -> next ;
     temp -> next = newNode ;
   }
   void pop_front(){
       if(head == NULL){
         cout << "nothing to pop";
         return;
       }
       Node * temp = head ;
       head = temp -> next ;
       temp -> next = NULL;
       delete temp; 
   }
   void pop_back(){
      if(head == NULL){
         cout<< "nothing to pop";
         return ;
      }
      Node * temp = head ;
      while(temp -> next -> next != NULL){
         temp = temp -> next ;
      }
      temp -> next = NULL;
      delete tail ;
      tail = temp ;
   }
   int search(int key){
      Node * temp = head ;
      int idx = 0;
      while(temp!= NULL){
         if(temp -> data == key ){
              return idx;
         }
         temp = temp -> next ;
         idx++ ;
      }
      return -1;
   }
   // recursive searching 
   int helper(Node * temp, int key){
     if(temp == NULL){
        return -1;
     }
     if(temp -> data == key){
        return 0;
     }
     int idx = helper(temp -> next, key);
     return idx +1 ;
   }
   int recursive_Search(int key){
      return helper(head, key);

   }
   // reverse 
   void reverse(){
      Node * prev = NULL;
      Node * curr = head;
      while(curr != NULL){
         Node * after  = curr -> next;
         curr -> next = prev;
         
         // updating the curr and prev;
         prev = curr;
         curr = after;
      }
      head = prev; // as prev points to the last node now 
   }

   int getSize(){
      Node * temp = head;
      int size =0;
      while(temp != NULL){
         size++ ;
         temp = temp -> next;
      }
   }
   void remove(int n){
      int size = getSize();
      Node * prev = head ;
      for(int i=1; i<(size -n); i++){
         prev = prev -> next;
      }
      Node * toDel = prev -> next;
      cout << "the data of the deleted node is "<< toDel -> data<<"\n";
      prev -> next = prev -> next -> next;
   }
   ~List(){
      cout << "~List\n";
      if(head != NULL){
         delete head;
         head = NULL;
      }
   }
};
int main(){
    List l1;
    l1.push_front(5);
    l1.push_front(4);
    l1.push_front(3);
    l1.push_front(2);
    l1.push_front(1);
    l1.pop_front();
    l1.pop_back();
    cout << "the key is at idx" << l1.search(4)<< "\n";
    cout << "the key is at idx "<<l1.recursive_Search(3)<<"\n";
    l1.printLL();
    l1.remove(1);
    l1.printLL();


}