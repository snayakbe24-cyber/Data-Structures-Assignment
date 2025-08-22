#include<iostream>
using namespace std;

int binarySearch(int arr[], int n, int key) {
    int low = 0;
    int high = n-1;

    while(low<=high){
        int mid = (low+high) / 2;

        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid] < key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return 0;
}

int main() {
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    int arr[n];

    cout<<"Enter " << n << " sorted elements ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    int key;
    cout<<"Enter element to search: ";
    cin>> key;
    int pos = binarySearch(arr, n, key);

    if(pos != 0)
        cout<< "Element found at index " << pos << endl;
    else
        cout<< "Element not found" << endl;

    return 0;
}
