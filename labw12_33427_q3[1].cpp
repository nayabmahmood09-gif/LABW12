#include <iostream>
using namespace std;


bool arrayEq(int a[], int b[], int size1, int size2, int i=0) {
    if (size1!= size2) return false;          
    if (i== size1) return true;          
    if (a[i] != b[i]) return false; 
    return arrayEq(a,b, size1, size2, i+1); 
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr1[n], arr2[n];

cout << "Enter elements of first array: ";
for (int i = 0; i < n; i++) 
cin >> arr1[i];
cout << "Enter elements of second array: ";
for (int i = 0; i < n; i++) 
cin >> arr2[i];
 if (arrayEq(arr1, arr2, n, n))
cout << "Arrays are equal";
    else cout << "Arrays are NOT equal";
}