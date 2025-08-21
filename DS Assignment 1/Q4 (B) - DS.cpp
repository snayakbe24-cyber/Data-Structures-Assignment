#include <iostream>

using namespace std;

const int MAX = 10;
int main(){
    int r1, c1, r2, c2;

    cout<<"Enter rows and cols of A: ";
    cin >> r1 >> c1;
    cout<<"Enter rows and cols of B: ";
    cin>> r2 >> c2;

    if(c1 != r2) {
        cout<<"Multiplication not possible." << endl;
        return 0;
    }
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX] = {0};

     cout << "Enter matrix A: " << endl;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            cin >> A[i][j];

    cout << "Enter matrix B: " << endl;
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            cin >> B[i][j];



    for (int i = 0; i < r1; i++)            // pick a row from A
        for (int j = 0; j < c2; j++)        // pick a column from B
            for (int k = 0; k < c1; k++)        // walk across A's row / down B's column
                 C[i][j] += A[i][k] * B[k][j];         // accumulate products

    cout<< " A x B = "<<endl;
    for ( int i = 0; i < r1; i++){
        for(int j = 0; j < c2; j++)
            cout << C[i][j] << " ";
        cout<<endl;
    }
    return 0;
  }






