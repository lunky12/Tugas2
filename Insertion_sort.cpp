#include <iostream>
using namespace std;

int arr[20];  // membuat array dengan panjang data 20
int n;        // variabel jumlah data

void input (){
    while (true){
        cout << "Masukan jumlah Data Pada Array : ";
        cin >> n;

        if (n <= 20){
            break;
        }
        else{
            cout << "\nArray Tidak Boleh Lebih Dari 20\n";
        }
    }

    cout << endl;
    cout << "==============================================" << endl;
    cout << "=========== Masukan Element Array ===========" << endl;
    cout << "==============================================" << endl;

    for (int i = 0; i < n; i++){
        cout << "Data ke-" << (i+1) << " : ";
        cin >> arr[i];
    }
}

void insertionsort(){ // procedure insertion sort
    int temp;
    int j;