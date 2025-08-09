#include <iostream>
using namespace std;

void reverseElements(int arr[], int n, int i, int j) {
    int temp;
    temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

void displayArray(int arr[], int n) {
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
}

int main() {
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    
    cout<<"Enter the elements of the array: ";
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }

    cout<<"The reversed order is: "<<endl;
    for(int i=0, j=n-1; i<j; i++, j--) {
        reverseElements(arr, n, i, j);
    }

    displayArray(arr, n);

    return 0;
}