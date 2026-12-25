// #include <bits/stdc++.h>
// using namespace std;

// int main () {
//     int stack[5];
//     int top = -1;

//     top++;
//     stack[top] = 10;

// }
#include <bits/stdc++.h>
using namespace std;
int main () {
    stack<string>cars;
    //Add Elements
    cars.push("Volvo");
    cars.push("BMW");
    cars.push("Audi");
    cars.push("Range Rover"); // Top Elements

    cout << "Top Element is " << cars.top() << endl; //for access top element

    cars.top() = "MERCEDEZ"; //for changing top element

    cars.pop(); // for deleting top element

    cout << "Size of Stack is " << cars.size(); //printing the size of stack

    cout << cars.empty() << endl; //for chechking stack is empty or not 1 for empty and 0 for not empty

    return 0;

}