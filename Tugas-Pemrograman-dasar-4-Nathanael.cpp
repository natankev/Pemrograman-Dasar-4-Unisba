#include <iostream>
#include <string>
using namespace std;

string batas = "------------------------------";

int main() {

    int a;

    // Input dan validasi jumlah data
    do {
        cout << "Masukkan jumlah data : ";
        cin >> a;
        if (a < 1)
            cout << "Input harus bilangan positif! Coba lagi.\n";
    } while (a < 1);

    int jumGenap = 0;
    int jumGanjil = 0;

    cout << batas << "\n";

    // hitung ganjil dan genap setelah input valid
    for (int i = 1; i < a; i++) {
        if (i % 2 == 0) {
            jumGenap += i;
        }
        else {
            jumGanjil += i;
        }
    }

    // Output hasil 
    cout << "\nJumlah total bilangan ganjil : " << jumGanjil;
    cout << "\nJumlah total bilangan genap  : " << jumGenap << "\n";

    cout << batas << "\n";

    return 0;
}
