#include <iostream>
using namespace std;

int main() {
    int n,
        int jumGanjil = 0,
        int jumGenap = 0;

    //jumlah data
    cout << "Masukkan jumlah data: ";
    cin >> n;

    //Meggunakan perulangan for untuk memasukkan data
    for (int i = 1; i <= n; i++) {
        int data;
        cout << "Masukkan data ke-" << i << ": ";
        cin >> data;

        //meriksa bilangan genap atau ganjil
        if (data % 2 == 0) {
            // Data genap
            jumGenap += data;
        }
        else {
            // Data ganjil
            jumGanjil += data;
        }
    }
    //Menunjukkan Hasil
    cout << "-----HASIL PERHITUNGAN----- " << "\n";
    cout << "total bilangan ganjil: " << jumGanjil << "\n";
    cout << "total bilangan genap: " << jumGenap << "\n";


    return 0;
}