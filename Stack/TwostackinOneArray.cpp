#include <bits/stdc++.h>
using namespace std;
 
class Stack{
    public :
    int *arr;
    int size;
    int top1;
    int top2;

    Stack(int s){
        this -> size = s;
        top1 = -1;
        top2 = size;
        arr = new int[s];
    }

    void push1(int e1){
        if(size - top1 > 1){
            top1++;
            arr[top1] = e1;
        }
        else{
            cout << "Stack OverFlow" << endl;
        }
    }

    void push2(int e2){
        if(size - top1 > 1){
            top2--;
            arr[top2] = e2;
        }
        else{
            cout << "Stack Overflow" << endl;
        }
    }

    int pop1(){
        if(top1 >= 0){
            int ans = arr[top1];
            top1--;
            return ans;
        }
        else{
            return -1;
        }
    }

    int pop2(){
        if(top2 < size){
            int ans = arr[top2];
            top2++;
            return ans;
        }
        else{
            return -1;
        }
    }
};
int main (){
    Stack s(8);
    s.push1(23);
    s.push2(22);
    s.push1(55);
    
}