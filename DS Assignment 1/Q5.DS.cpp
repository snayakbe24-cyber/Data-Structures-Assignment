#include<iostream>
using namespace std;
int main(){
    int rows, cols;

    cout<<"Enter the number of rows and cols: ";
    cin>>rows>>cols;
    int arr[100][100];

    cout<<"number of elements in matrix:" <<endl;
    for(int i = 0; i<rows; i++){
        for(int j=0; j<cols; j++) {
            cin>> arr[i][j];
        }
    }
    cout<<"Row sums: "<<endl;
    for(int i=0; i<rows; i++){
        int rowSum = 0;
        for(int j=0; j<cols; j++){
            rowSum += arr[i][j];
        }
        cout<<"Sum of row" << i+1 << " = "<< rowSum << endl;
    }

    cout<<"\nColumn sums: "<<endl;
    for(int j=0; j<cols; j++){
        int colSum =0;
        for(int i=0; i<rows; i++){
            colSum += arr[i][j];
        }
        cout<<"Sum of column "<< j+1 << " = " << colSum << endl;
    }

    return 0;

}
