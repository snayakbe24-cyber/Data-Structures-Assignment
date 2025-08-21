#include <iostream>
using namespace std;

int arr[100], n=0;

void create(){
    cout<<"Enter Size: ";
    cin>>n;

     if (n > 100 || n <= 0) {
        cout << "Invalid size!" << endl;
        n = 0;
        return;
    }

    cout<<"Enter elements: ";
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
}
void display(){
     if (n == 0) {
        cout << "Array is empty!" << endl;
        return;
    }
    for (int i=0; i<n; i++)
    cout<<arr[i]<<" ";
    cout<<endl;
}
void insert() {
    int pos, val;
    cout<<"Enter position ( 0 to "<< n << ") and value: ";
    cin>> pos>> val;

     if (pos < 0 || pos > n || n >= 100) {
        cout << "Invalid position!" << endl;
        return;
    }

    for(int i=n; i > pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = val;
    n++;
}
void remove(){
    int pos;
    cout<<"Enter Position: ";
    cin>>pos;

    if (pos < 0 || pos >= n) {
        cout << "Invalid position!" << endl;
        return;
    }

    for(int i = pos; i<n-1; i++)
    arr[i] = arr[i+1];
    n--;
}
void search(){
    int x;
    cout<<"Enter element to search: ";
    cin>>x;
    for(int i =0; i<n; i++){
        if(arr[i]==x){
            cout<<"Found at Index: "<< i << endl;
        }
    }
    cout<<"Not Found";
}
int main() {
    int ch;
    do{
        cout<<"\n1. Create\n2. Dislay\n3. Insert\n4. Delete\n5. Search\n6. Exit\n";
        cout<<"Enter Choice: ";
        cin>> ch;

        switch (ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insert(); break;
            case 4: remove(); break;
            case 5: search(); break;
        }
    } while(ch!=6);
}
