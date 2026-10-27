//find unique elements

#include <bits/stdc++.h>
using namespace std;
int main (){
    int n, ans = 0;
    cout << "Enter Size of Array : " << endl;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++){
        ans = ans^arr[i];  //bitwise operation of XOR --> jisme same hone par bit 0 aur different hone par bit 1 hoti hai.
    }
    cout << ans << endl;;
return 0;
}