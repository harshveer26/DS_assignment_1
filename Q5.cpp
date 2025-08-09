#include <iostream>
using namespace std;

int main(){
    int n, m;
    cout<<"Enter size of matrix: ";
    cin>>n>>m; 
    int arr[n][m];

    cout<<"Enter the elements of the matrix: ";
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin>>arr[i][j];
        }
    }

    cout<<"ROWS - ";

    for(int i=0; i<n; i++) {
        int sum = 0;
        for(int j=0; j<m; j++) {
            sum += arr[i][j];
        }
        cout<<"Sum of row "<<i<<"is: "<<sum<<endl;
    }

    cout<<endl;

    cout<<"COLUMNS - ";
    for(int j=0; j<m; j++) {
        int sum = 0;
        for(int i=0; i<n; i++) {
            sum += arr[i][j];
        }
        cout<<"Sum of column"<<j<<" is: "<<sum<<endl;
    }

    return 0;
}