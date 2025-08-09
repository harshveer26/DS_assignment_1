#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the size of of the array: ";
    cin>>n;
    int arr[n];

    cout<<"Enter the elements of the array: ";
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }

    for(int i=0; i<n-1; i++) {
        for(int j=i+1; j<n; ) {
            if(arr[i] == arr[j]) {
                for(int k=j; k<n-1; k++) {
                    arr[j] = arr[j+1];
                    j++;
                    n--;
                }
            } else j++;
        }
    }

    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }

    return 0;
}