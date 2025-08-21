#include <iostream>

using namespace std;

int main()
{
   int n;
   cout<<"Enter Size: ";
   cin>> n;

   int a[50];
   cout<<"Enter "<< n << " elements: ";
   for(int i=0; i<n; i++)
    cin >> a[i];

   for(int l = 0, r = n - 1; 1<r; l++, r--) {
    int temp = a[l];
    a[l] = a[r];
    a[r] = temp;
   }
   cout<<"Reversed array: ";
   for(int i=0; i<n; i++)
        cout << a[i] << " ";
    cout<<endl;
    return 0;

}
