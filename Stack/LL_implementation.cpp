#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

Node *top = NULL;

//push function insertion 
void push(int value){
    Node* newNode = new Node(value);
    newNode->next = top;
    top = newNode;

    cout << value << " Pushed In Stack" << endl; 

}

//pop Function
void pop(){
    if(top == NULL){
        cout << "Stack is EMpty" << endl;
        return ;
    }
    Node* temp = top;
    cout << top->data << " Popped from stack" << endl;
    top = top->next;
    delete temp;
}
//Peek Function
void peek(){
    if(top == NULL){
        cout << "Stack is Empty" << endl;
        return ;
    }
    cout << "Top Element : "  << top->data << endl;
}

//Checking EMptiness
bool isEmpty(){
    if(top == NULL){
        return true;
    }
    else{
        return false;
    }
}
//isko ek simple tarike sse aur likh sakte hai ->>
//    bool isEmpty(){
//        return top == NULL;
//            }
//agr andr ki condition match hogi to ye function call krne pr true return kr dega wrna false return kr dega 

//Display Function
void display(){
    if(top == NULL){
        cout << "Stack is Empty" << endl;
        return;
    }
    Node* temp = top;

    while(temp != NULL){
        cout << temp->data <<" " ;
        temp = temp->next;
    }
    cout << endl;
}

//Main Function
int main (){
    push(23);
    push(25);
    push(34);

    display();
    pop();
    display();

    peek();
    pop();
    pop();
    if(isEmpty()){
        cout << "Stack is empty" << endl;
    }
    else{
        cout << "Not Empty" << endl;
    }
    return 0;
}