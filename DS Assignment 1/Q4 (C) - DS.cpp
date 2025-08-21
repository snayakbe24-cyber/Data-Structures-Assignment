#include <iostream>
using namespace std;

const int MAX = 10;
int main(){
    int r,c;
    cout<<"Enter rows and cols: ";
    cin>> r >> c;

    int A[MAX][MAX], T[MAX][MAX];

    cout<< "Enter matrix A: "<<endl;
    for(int i = 0; i<r; i++)
        for(int j = 0; j<c; j++)
            cin >> A[i][j];

    for(int i = 0; i<r; i++)
        for(int j=0; j<c; j++)
        T[j][i] = A[i][j];

    cout<<"Transpose(A): "<<endl;
    for(int i=0; i<c; i++){
        for(int j=0; j<c; j++)
            cout<< T[i][j] << " ";
        cout<< endl;
    }
    return 0;
}

