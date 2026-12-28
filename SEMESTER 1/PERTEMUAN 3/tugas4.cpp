#include <iostream>
#include <string>

using namespace std;

int main() {
    string namaSiswa;
    double nilai1, nilai2, nilai3, ratarata;

    cout << "Program Hitung Nilai Rata-Rata" << endl;
    cout << "Nama Siswa : ";
    getline(cin, namaSiswa);

    cout << "Nilai Pertandingan I : ";
    cin >> nilai1;
    cout << "Nilai Pertandingan II : ";
    cin >> nilai2;
    cout << "Nilai Pertandingan III : ";
    cin >> nilai3;

    ratarata = (nilai1 + nilai2 + nilai3) / 3.0;

    cout << "Siswa yang bernama " << namaSiswa << endl;
    cout << "Memperoleh nilai rata-rata " << ratarata << " dari hasil perlombaan yang diikutinya." << endl;

    if (ratarata >= 85) 
    {
        cout << "Hadiah yang didapat adalah Komputer Core i5" << endl;
    } 
    else if (ratarata >= 70) 
    {
        cout << "Hadiah yang didapat adalah Uang sebesar Rp. 2.500.000" << endl;
    } 
    else
    {
        cout << "Hadiah yang didapat adalah Hadiah Hiburan" << endl;
    }

    return 0;
}