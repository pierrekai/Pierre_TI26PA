#include <iostream>
using namespace std;

int main()
{
    int pilih;

    cout << "SILAHKAN PILIH MENU";
    cout << "\n====================\n\n";
    cout << "(1) Menu Pertama \n";
    cout << "(2) Menu Kedua \n";
    cout << "(3) Menu Ketiga \n";
    cout << "(4) Menu Keempat \n";
    cout << endl << endl;
    
    cout << "Masukkan pilihan anda (1-4) = ";
    cin >> pilih;

    switch (pilih) {
        case 1 :
            cout << "Anda Memilih Menu Pertama";
            break;
        case 2 :
            cout << "Anda Memilih Menu Kedua";
            break;
        case 3 :
            cout << "Anda Memilih Menu Ketiga";
            break;
        case 4 :
            cout << "Anda Memilih Menu Keempat";
            break;
        default :
            cout << "Anda Memilih Menu yang SALAH!!";
            break;
    }
    
    return 0;
}