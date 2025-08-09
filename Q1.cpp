#include <iostream>
using namespace std;

int n;
int arr[100];

void create() {
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter the elements of the array: ";
    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }
}

void display() {
    for(int i=0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
}

void insert() {
    int idx;
    cout<<"Enter the index at which you want to insert: ";
    cin>>idx;
    cout<<"Enter the element that you want to enter: ";
    int x;
    cin>>x;
    n++;
    for(int i=n; i>=idx; i--) {
        arr[i] = arr[i-1];
    }
    arr[idx] = x;
}

void del() {
    int idx;
    cout<<"Enter the idx that you want to delete: ";
    cin>>idx;
    for(int i=idx; i<n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;
}

void linear_search() {
    int x;
    cout<<"Enter the element that you want to seach: ";
    cin>>x;
    bool flag = false;
    for(int i=0; i<n; i++) {
        if(arr[i] == x) {
            flag = true;
            break;
        }
    }
    if(flag == true) cout<<"Element is present";
    else cout<<"Element is not present";
}

int main() {
    cout<<"create(1)"<<endl;
    cout<<"display(2)"<<endl;
    cout<<"insert(3)"<<endl;
    cout<<"delete(4)"<<endl;
    cout<<"linear search(5)"<<endl;
    cout<<"exit(6)"<<endl;

    while(1) {
        int x;
        cin>>x;

        cin.ignore(1000, '\n');

        int k;

        switch(x) {
            case 1: 
                create();
                k = 1;
                break;
            case 2: 
                if(k == 1) display();
                else cout<<"First create an array by pressing 1: ";
                break;
            case 3: 
                if(k == 1) insert();
                else cout<<"First create an array by pressing 1: ";
                break;
            case 4: 
                if(k == 1) del();
                else cout<<"First create an array by pressing 1: ";
                break;
            case 5: 
                if(k == 1) linear_search();
                else cout<<"First create an array by pressing 1: ";
                break;
            case 6: 
                exit(0);
                break;
            default: 
                cout<<"Please choose an option from the above mentioned options only: ";
        }
    }

    return 0;
}