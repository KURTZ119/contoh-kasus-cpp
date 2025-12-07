#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;

int main() {
  string nama;
  int isNegOrPos;

  cout << "Masukkan nama anda: ";
  getline(cin, nama);

  if (nama.empty()) {
    cout << "Nama tidak boleh kosong" << endl;
    return 0;
  } else {
    cout << "Halo " << nama << "!" << endl;
  }

  cout << "Masukkan nilai: ";
  cin >> isNegOrPos;

  if (cin.fail()) {
    cout << "Input harus berupa numerik dari -999 sampai 1" << endl;
  }

  if (isNegOrPos < 0) {
    cout << "Nilai yang dimasukkan adalah negatif" << endl;
  } else if (isNegOrPos > 0) {
    cout << "Nilai yang dimasukkan adalah positif" << endl;
  }
}