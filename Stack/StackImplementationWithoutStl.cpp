#include<iostream>
#include<stack>
using namespace std;
class Stack {
    public:
    int *arr;
    int top;
    int size;

    Stack(int size){
        this -> size = size;
        arr = new int[size];
        top = -1;
    }

    void push(int elements){
        if(size - top > 1){
            top++;
            arr[top] = elements;
        }
        else{
            cout << "Overflow" << endl;
        }
    }

    void pop(){
        if(top >= 0){
            top--;
        }
        else{
            cout << "Stack UnderFlow" << endl;
        }
    }

    int peek(){
        if(top >= 0 && top < size){
            return arr[top];
        }
        else{
            cout << "Stack is Empty" << endl;
        }
    }

    bool isEmpty(){
        if(top == -1){
            return true;
        }
        else{
            return false;
        }
    }
};


int main () {
    Stack s(5);
    s.push(22);
    s.push(34);
    s.push(11);
    s.push(1);
    s.push(323);
    s.push(1111);
    cout << s.peek() << endl;
    cout << s.peek() << endl;
    s.pop();
    cout << s.peek() << endl;
    s.pop();
    cout << s.peek() << endl;
    s.pop();
    s.pop();
    s.pop();
    if(s.isEmpty()){
        cout << "Stack is Empty" << endl;
    }
    else{
        cout << "Stack is not Empty " << endl;
    }
return 0;
}