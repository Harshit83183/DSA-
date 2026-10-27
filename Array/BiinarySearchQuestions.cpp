// Questions of Bianry Search
// Ques 1. First and last position of an element in array of sorted array 

#include <bits/stdc++.h>
using namespace std;

int FirstOccurence(int arr[], int size, int key){
    int beg = 0, end = size - 1;
    int first = -1;
    while(beg <= end){
        int mid = beg + (end-beg) / 2;
        if(arr[mid] == key){
            first = mid;
            end = mid - 1;
        }
        if(key > arr[mid]){
            beg = mid + 1;
        }
        if(key < arr[mid]){
            end = mid - 1;
        }
    }
    return first;
}

int LastOccurence(int arr[], int size, int key){
    int beg = 0, end = size - 1;
    int last = -1;
    while(beg <= end){
        int mid = beg + (end - beg)/2;
        if(key == arr[mid]){
            last = mid;
            beg = mid + 1;
        }
        if(key > arr[mid]){
            beg = mid + 1;
        }
        if(key < arr[mid]){
            end = mid - 1;
        }
    }
    return last;
}

int main(){
    int a;
    cout << "Enter Size of Array : ";
    cin >> a;
    cout << "Enter Elements of Array : ";
    int array[a];
    for(int i = 0; i < a; i++){
        cin >> array[i];
    }
    int key;
    cout << "Enter Key : ";
    cin >> key;
    cout << "First Occurence of " << key << " is " << FirstOccurence(array, a, key) << endl;
    cout << "Last Occurence of : " << key << " is " << LastOccurence(array, a, key) << endl;
    return 0;
}