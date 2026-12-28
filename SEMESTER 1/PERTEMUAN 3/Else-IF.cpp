#include <iostream>
using namespace std;

int main()
{
    double tot_beli, potongan=0, jum_bayar=0;
    //clrscr();

    cout <<"total pembelian: ";
    cin >> tot_beli;

    if (tot_beli >= 100000)
        potongan = 0.5 * tot_beli;
    else if (tot_beli >= 50000)
        potongan = 0.2 * tot_beli;
    else
        potongan = 0.05 * tot_beli;

    cout <<"Besarnya Potongan Rp. "<<potongan<<endl;
    jum_bayar = tot_beli - potongan;
    
    cout <<"jumlah yang harus dibayar Rp. "<<jum_bayar<<endl;

    return 0;
}