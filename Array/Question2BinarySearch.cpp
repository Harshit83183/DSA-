// Questions of binary search
//Ques. 2
#include <bits/stdc++.h>
using namespace std;

int firstOccur(int arr[], int size, int key){
    int beg = 0, end = size - 1;
    pair<int, int>p;
    p.first = -1;
    p.second = -1;
    int mid;
    while(beg <= end){
        mid = beg + (end-beg)/2;
        if(key == mid){
            p.first = mid;
            end = mid - 1;
        }
        if(key < mid){
            end = mid - 1;
        }
        if(key > mid){
            beg = mid + 1;
        }
    }
    beg = 0, end = size - 1;
    while(beg <= end){
        mid = beg + (end - beg)/2;
        if(key == mid){
            p.second = mid;
            mid = beg + 1;
        }
        if(key < mid){
            end = mid - 1;
        }
        if(key > mid){
            beg = mid + 1;
        }
    }

    return {p.first};

}
int main(){
    int a;
    pair<int, int>p;
    cout << "Enter Size of Array : ";
    cin >> a;
    int arr[a];
    cout << "Enter elements of Array : ";
    for(int i = 0; i < a; i++){
        cin >> arr[i];
    }
    cout << "First Index of Key is " << p.first;
    return 0;
}