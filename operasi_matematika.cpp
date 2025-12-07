#include <iostream>
#include <string>
using namespace std;

int main () {
    int operasi;
    double a, b, hasil;

    string pilihan = {

        "=== Pilih Operasi Matematika ===\n"
        "1. Penjumlahan (+)\n"
        "2. Pengurangan (-)\n"
        "3. Perkalian (*)\n"
        "4. Pembagian (/)\n"
        "5. Sisa Pembagian (%)\n"
        "==================================\n"
    
    };

    cout << pilihan;
    cout << "Masukkan nomor untuk memilih: ";
    cin >> operasi;

    if (cin.fail()) {
        cout << "Harus berupa nomor" << endl;
        return 0;
    } else if (operasi == 0) {
        cout << "Input tidak boleh kosong" << endl;
        return 0;
    }
    cout << "\nMasukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan angka kedua: ";
    cin >> b;

    switch (operasi) {
        case 1:
            hasil = a + b;
            cout << "\nHasil: " << hasil << endl;
            break;

        case 2:
            hasil = a - b;
            cout << "\nHasil: " << hasil << endl;
            break;

        case 3:
            hasil = a * b;
            cout << "\nHasil: " << hasil << endl;
            break;

        case 4:
            if (b == 0) {
                cout << "\nError: tidak bisa membagi dengan 0" << endl;
            } else {
                hasil = a / b;
                cout << "\nHasil: " << hasil << endl;
            }
            break;
        case 5:
            if (b == 0) {
                cout << "\nError: tidak bisa modulus dengan 0" << endl;
            } else {
                cout << "\nHasil: " << (int)a % (int)b << endl;
            }
            break;

        default:
            cout << "\nPilihan tidak valid!" << endl;
            break;
    }
    return 0;
}