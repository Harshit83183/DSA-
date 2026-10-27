#include <bits/stdc++.h>
using namespace std;

int binarySearch(int arr[], int size, int key){
    int strt = 0;
    int end = size-1;

    int mid = (strt+end)/2;

    while(strt <= end){
        if(key == arr[mid]){
            return mid;
        }
        // select left part of mid
        if(key < arr[mid]){
            end = mid-1;
        }
        // select right part of mid
        if(key > arr[mid]){
            strt = mid+1;
        }
        mid = (strt+end)/2;
    }
    return -1;
}

int main () {
    int a;
    cout << "Size of array : " <<endl;
    cin >> a;
    int arr[a];
    cout << "ENter elements of array : " << endl;
    for(int i = 0; i < a; i++){
        cin >> arr[i];
    }
    int key;
    cout << "Enter Key : " << endl;
    cin >> key;
    int ans = binarySearch(arr, a, key);
    cout << "The index of Key" << key << " is " << ans;
    return 0;      
}