#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
  string nama, namaMaks;
  int umur, skor, assist, penalti, N, idx;
  double tinggi, berat, nilai, faktor, maks;

  N = 20;
  maks = 0.0;

  for (idx = 1; idx <= N; idx++) {
    cout << "Masukkan data pemain ke - " << idx << endl << endl;

    cout << "Nama pemain: ";
    getline(cin, nama);
    while (nama.empty()) {
      cout << "Nama tidak boleh kosong, masukkan lagi: ";
      getline(cin, nama);
    }

    cout << "\nUmur: ";
    cin >> umur;

    cout << "\nTinggi badan (cm): ";
    cin >> tinggi;

    cout << "\nBerat dalam kg: ";
    cin >> berat;

    cout << "\nSkor: ";
    cin >> skor;

    cout << "\nAssist: ";
    cin >> assist;

    cout << "\nPenalti: ";
    cin >> penalti;

    cout << "\nFaktor: ";
    cin >> faktor;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    nilai = (skor + assist + penalti / 4 + (tinggi + berat) / 5 - umur);

    if (nilai > maks) {
      maks = nilai;
      namaMaks = nama;
    }
    cout << "Data yang dimasukkan: \n"
         << "\nNama: " << nama << " "
         << "\nUmur: " << umur << " "
         << "\nTinggi: " << tinggi << " "
         << "\nBerat: " << berat << " "
         << "\nSkor: " << skor << " "
         << "\nAssist: " << assist << " "
         << "\nPenalti: " << penalti << " "
         << "\nFaktor: " << faktor << " "
         << "\nNilai: " << nilai << endl
         << endl;
  }
  cout << "Nilai tertinggi adalah: " << maks << endl;
  cout << "Pemain dengan nilai tertinggi: " << namaMaks << endl;
}